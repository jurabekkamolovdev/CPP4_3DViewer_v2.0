#ifndef GLWIDGET_H
#define GLWIDGET_H

#include <GL/glu.h>

#include <QObject>
#include <QOpenGLWidget>
#include <QWidget>
#include <QtOpenGL>

#include "../controller/viewer_controller.h"

class GLWidget : public QOpenGLWidget, protected QOpenGLFunctions {
  Q_OBJECT
 public:
  explicit GLWidget(QWidget* parent = Q_NULLPTR);
  float ParseFile(QString path_to_file);
  double SetMoveX(int x);
  double SetMoveY(int y);
  double SetMoveZ(int z);
  double SetRoataeX(int x);
  double SetRoataeY(int y);
  double SetRoataeZ(int z);
  void setLineColor(float r, float g, float b);
  void changeBackgroundColor(float r, float g, float b);
  void initializeGL() override;
  void paintGL() override;
  void resizeGL(int w, int h) override;

 private:
  float rotationX;
  float rotationY;
  int move_x = 0;
  int move_y = 0;
  int move_z = 0;
  float movex = 0.1;
  float movey = 0.1;
  float movez = 0.1;
  int rotate_x = 0;
  int rotate_y = 0;
  int rotate_z = 0;
  float rotatex = 0.5;
  float rotatey = 0.5;
  float rotatez = 0.5;
  float lineColorR = 1.0f;
  float lineColorG = 1.0f;
  float lineColorB = 1.0f;
  float blineColorR = 0.0f;
  float blineColorG = 0.0f;
  float blineColorB = 0.0f;
  s21::Controller controller;
  std::vector<s21::Controller::Vertex>& verteces;
  std::vector<unsigned>& edges;
};

#endif  // GLWIDGET_H
