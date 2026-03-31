#ifndef VIEWER_CONTROLLER_H
#define VIEWER_CONTROLLER_H

#include <algorithm>
#include <cmath>
#include <fstream>
#include <iostream>
#include <limits>
#include <sstream>
#include <string>
#include <vector>

namespace s21 {
enum Status { Ok, FileNoOpen, FileEmpty };
class Controller {
 public:
  struct Vertex {
    double x, y, z;
  };
  struct Center {
    double x, y, z;
  };

  float scale = 0.0;
  Controller() = default;
  ~Controller() = default;
  std::vector<Vertex>& getVertices() { return verteces; }
  std::vector<unsigned>& getEdges() { return edges; }

  Status FileParsing(const std::string& InputFile);
  void CenterV();
  void ClearData();
  void MoveX(double x);
  void MoveY(double y);
  void MoveZ(double z);
  void RotateX(double x);
  void RotateY(double y);
  void RotateZ(double z);
  void CalculateCenter();

 private:
  std::vector<Vertex> verteces;
  std::vector<unsigned> edges;
  Center center = {0.0, 0.0, 0.0};
};
}  // namespace s21

#endif
