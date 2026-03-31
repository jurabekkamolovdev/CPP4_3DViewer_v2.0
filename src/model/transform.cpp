#include "../controller/viewer_controller.h"

namespace s21 {

void Controller::CenterV() {
  double min_x = std::numeric_limits<double>::max();
  double min_y = std::numeric_limits<double>::max();
  double min_z = std::numeric_limits<double>::max();
  double max_x = std::numeric_limits<double>::lowest();
  double max_y = std::numeric_limits<double>::lowest();
  double max_z = std::numeric_limits<double>::lowest();
  for (const auto& v : verteces) {
    min_x = std::min(min_x, v.x);
    min_y = std::min(min_y, v.y);
    min_z = std::min(min_z, v.z);
    max_x = std::max(max_x, v.x);
    max_y = std::max(max_y, v.y);
    max_z = std::max(max_z, v.z);
  }
  float max_dim = std::max({std::abs(max_x), std::abs(max_y), std::abs(max_z)});
  scale = (max_dim > 1.5f) ? (1.5f / max_dim) : 1.0f;
  double cx = min_x + (max_x - min_x) / 2;
  double cy = min_y + (max_y - min_y) / 2;
  double cz = min_z + (max_z - min_z) / 2;
  for (auto& v : verteces) {
    v.x = (v.x - cx) * scale;
    v.y = (v.y - cy) * scale;
    v.z = (v.z - cz) * scale;
  }
}

void Controller::MoveX(double x) {
  for (auto& v : verteces) {
    v.x += x;
  }
}

void Controller::MoveY(double y) {
  for (auto& v : verteces) {
    v.y += y;
  }
}

void Controller::MoveZ(double z) {
  for (auto& v : verteces) {
    v.z += z;
  }
}

void Controller::RotateX(double x) {
  x = x * M_PI / 180;
  CalculateCenter();
  for (auto& v : verteces) {
    double translated_y = v.y - center.y;
    double translated_z = v.z - center.z;

    double new_y = translated_y * cos(x) - translated_z * sin(x);
    double new_z = translated_y * sin(x) + translated_z * cos(x);

    v.y = new_y + center.y;
    v.z = new_z + center.z;
  }
}

void Controller::RotateY(double y) {
  y = y * M_PI / 180;
  CalculateCenter();
  for (auto& v : verteces) {
    double translated_x = v.x - center.x;
    double translated_z = v.z - center.z;

    double new_x = translated_x * cos(y) + translated_z * sin(y);
    double new_z = -translated_x * sin(y) + translated_z * cos(y);

    v.x = new_x + center.x;
    v.z = new_z + center.z;
  }
}

void Controller::RotateZ(double z) {
  z = z * M_PI / 180;
  CalculateCenter();
  for (auto& v : verteces) {
    double translated_x = v.x - center.x;
    double translated_y = v.y - center.y;

    double new_x = translated_x * cos(z) - translated_y * sin(z);
    double new_y = translated_x * sin(z) + translated_y * cos(z);

    v.x = new_x + center.x;
    v.y = new_y + center.y;
  }
}

void Controller::CalculateCenter() {
  for (const auto& v : verteces) {
    center.x += v.x;
    center.y += v.y;
    center.z += v.z;
  }
  center.x /= verteces.size();
  center.y /= verteces.size();
  center.z /= verteces.size();
}

}  // namespace s21
