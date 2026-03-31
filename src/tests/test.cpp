#include <gtest/gtest.h>

#include <iostream>

#include "../controller/viewer_controller.h"
TEST(Wiewre, VertexTest) {
  s21::Controller controller;
  s21::Status status = controller.FileParsing("cube.obj");
  std::cout << status << std::endl;
  EXPECT_EQ(s21::Ok, status);
}
namespace s21 {

TEST(ControllerTest, CenterV) {
  Controller controller;
  controller.FileParsing("cube.obj");

  controller.CenterV();

  auto vertices = controller.getVertices();
  for (const auto& v : vertices) {
    EXPECT_NEAR(v.x, 0.0, 0.5);
    EXPECT_NEAR(v.y, 0.0, 0.5);
    EXPECT_NEAR(v.z, 0.0, 0.5);
  }
}

TEST(ControllerTest, MoveX) {
  Controller controller;
  controller.FileParsing("cube.obj");
  controller.MoveX(0.5);
  auto vertices = controller.getVertices();
  EXPECT_NEAR(vertices[0].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[1].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[2].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[3].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[4].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[5].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[6].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[7].x, 0.0, 1.0);
}

TEST(ControllerTest, MoveY) {
  Controller controller;
  controller.FileParsing("cube.obj");
  controller.MoveY(0.5);
  auto vertices = controller.getVertices();
  EXPECT_NEAR(vertices[0].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[1].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[2].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[3].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[4].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[5].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[6].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[7].y, 0.0, 1.0);
}

TEST(ControllerTest, MoveZ) {
  Controller controller;
  controller.FileParsing("cube.obj");
  controller.MoveZ(0.5);
  auto vertices = controller.getVertices();
  EXPECT_NEAR(vertices[0].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[1].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[2].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[3].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[4].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[5].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[6].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[7].z, 0.0, 1.0);
}

TEST(ControllerTest, RotateX) {
  Controller controller;
  controller.FileParsing("cube.obj");
  controller.RotateX(0);
  auto vertices = controller.getVertices();
  EXPECT_NEAR(vertices[0].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[1].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[2].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[3].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[4].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[5].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[6].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[7].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[0].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[1].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[2].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[3].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[4].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[5].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[6].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[7].z, 0.0, 1.0);
}

TEST(ControllerTest, RotateX1) {
  Controller controller;
  controller.FileParsing("cube.obj");
  controller.RotateX(90);
  auto vertices = controller.getVertices();
  EXPECT_NEAR(vertices[0].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[1].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[2].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[3].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[4].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[5].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[6].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[7].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[0].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[1].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[2].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[3].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[4].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[5].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[6].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[7].z, 0.0, 1.0);
}

TEST(ControllerTest, RotateY) {
  Controller controller;
  controller.FileParsing("cube.obj");
  controller.RotateX(0);
  auto vertices = controller.getVertices();
  EXPECT_NEAR(vertices[0].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[1].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[2].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[3].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[4].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[5].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[6].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[7].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[0].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[1].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[2].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[3].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[4].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[5].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[6].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[7].z, 0.0, 1.0);
}

TEST(ControllerTest, RotateY1) {
  Controller controller;
  controller.FileParsing("cube.obj");
  controller.RotateY(90);
  auto vertices = controller.getVertices();

  EXPECT_NEAR(vertices[0].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[1].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[2].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[3].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[4].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[5].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[6].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[7].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[0].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[1].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[2].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[3].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[4].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[5].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[6].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[7].z, 0.0, 1.0);
}

TEST(ControllerTest, RotateZ) {
  Controller controller;
  controller.FileParsing("cube.obj");
  controller.RotateZ(90);
  auto vertices = controller.getVertices();

  EXPECT_NEAR(vertices[0].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[1].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[2].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[3].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[4].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[5].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[6].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[7].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[0].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[1].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[2].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[3].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[4].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[5].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[6].z, 0.0, 1.0);
  EXPECT_NEAR(vertices[7].z, 0.0, 1.0);
}

TEST(ControllerTest, RotateZ1) {
  Controller controller;
  controller.FileParsing("cube.obj");
  controller.RotateX(90);
  auto vertices = controller.getVertices();
  EXPECT_NEAR(vertices[0].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[1].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[2].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[3].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[4].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[5].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[6].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[7].x, 0.0, 1.0);
  EXPECT_NEAR(vertices[0].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[1].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[2].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[3].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[4].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[5].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[6].y, 0.0, 1.0);
  EXPECT_NEAR(vertices[7].y, 0.0, 1.0);
}
TEST(ControllerTest, CenterVTest) {
  Controller controller;
  controller.FileParsing("cube.obj");
  controller.CenterV();
  auto vertices = controller.getVertices();

  EXPECT_NEAR(vertices[0].x, 0.0, 0.5);
  EXPECT_NEAR(vertices[2].x, 0.0, 0.5);
}

TEST(ControllerTest, MoveXTest) {
  Controller controller;
  controller.FileParsing("big_cube.obj");
  controller.MoveX(1);
  auto vertices = controller.getVertices();
  EXPECT_NEAR(vertices[0].x, -1.5, 3.0);
  EXPECT_NEAR(vertices[1].x, 3.5, 3.0);
  EXPECT_NEAR(vertices[2].x, 3.5, 3.0);
  EXPECT_NEAR(vertices[3].x, -1.5, 3.0);
  EXPECT_NEAR(vertices[4].x, -1.5, 3.0);
  EXPECT_NEAR(vertices[5].x, 3.5, 3.0);
  EXPECT_NEAR(vertices[6].x, 3.5, 3.0);
  EXPECT_NEAR(vertices[7].x, -1.5, 3.0);
}

TEST(ControllerTest, MoveYTest) {
  Controller controller;
  controller.FileParsing("big_cube.obj");
  auto initialVertices = controller.getVertices();
  controller.MoveY(1);
  auto vertices = controller.getVertices();
  for (size_t i = 0; i < vertices.size(); ++i) {
    EXPECT_NEAR(vertices[i].y, initialVertices[i].y + 1, 0.001);
  }
}

TEST(ControllerTest, MoveZTest) {
  Controller controller;
  controller.FileParsing("big_cube.obj");
  auto initialVertices = controller.getVertices();
  controller.MoveZ(1);
  auto vertices = controller.getVertices();
  for (size_t i = 0; i < vertices.size(); ++i) {
    EXPECT_NEAR(vertices[i].z, initialVertices[i].z + 1, 0.001);
  }
}
}  // namespace s21
int main(int argc, char** argv) {
  testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}
