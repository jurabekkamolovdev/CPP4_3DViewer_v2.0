#include "../controller/viewer_controller.h"
namespace s21 {
Status Controller::FileParsing(const std::string& InputFile) {
  ClearData();
  std::ifstream file(InputFile);
  if (!file.is_open()) return FileNoOpen;
  std::string line;
  while (std::getline(file, line)) {
    std::istringstream iss(line);
    std::string prefix;
    iss >> prefix;

    if (prefix == "v") {
      Vertex v;
      iss >> v.x >> v.y >> v.z;
      verteces.push_back(v);
    } else if (prefix == "f") {
      std::string face;
      iss >> face;
      size_t pos = face.find('/');
      unsigned edge = std::stoi(face.substr(0, pos));
      unsigned temp = edge;
      edges.push_back(edge - 1);
      while (iss >> face) {
        pos = face.find('/');
        edge = std::stoi(face.substr(0, pos));
        edges.push_back(edge - 1);
        edges.push_back(edge - 1);
      }
      edges.push_back(temp - 1);
    }
  }
  CenterV();
  return Ok;
}

void Controller::ClearData() {
  verteces.clear();
  edges.clear();
}
}  // namespace s21
