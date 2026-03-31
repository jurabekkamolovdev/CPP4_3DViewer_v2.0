#include "glwidget.h"

#include <GL/glu.h>

GLWidget::GLWidget(QWidget *parent)
    : QOpenGLWidget(parent),
      rotationX(0),
      rotationY(0),
      verteces(controller.getVertices()),
      edges(controller.getEdges()) {}

void GLWidget::initializeGL() {
  initializeOpenGLFunctions();
  glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
  glEnable(GL_DEPTH_TEST);
}

void GLWidget::resizeGL(int w, int h) {
  glViewport(0, 0, w, h);
  glMatrixMode(GL_PROJECTION);
  glLoadIdentity();
  gluPerspective(45.0, static_cast<float>(w) / h, 1.0, 100.0);
  glMatrixMode(GL_MODELVIEW);
}

void GLWidget::paintGL() {
  glClearColor(blineColorR, blineColorG, blineColorB, 1.0f);
  glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
  glLoadIdentity();

  glTranslatef(0.0f, 0.0f, -6.0f);

  glColor3f(lineColorR, lineColorG, lineColorB);

  glBegin(GL_LINES);
  for (size_t i = 0; i < edges.size(); i++) {
    glVertex3f(verteces[edges[i]].x, verteces[edges[i]].y,
               verteces[edges[i]].z);
  }
  glEnd();
}

float GLWidget::ParseFile(QString path_to_file) {
  controller.FileParsing(path_to_file.toStdString());
  verteces = controller.getVertices();
  edges = controller.getEdges();
  move_x = 0;
  move_y = 0;
  move_z = 0;
  movex = 0.1;
  movey = 0.1;
  movez = 0.1;
  rotate_x = 0;
  rotate_y = 0;
  rotate_z = 0;
  rotatex = 0.5;
  rotatey = 0.5;
  rotatez = 0.5;
  lineColorR = 1.0f;
  lineColorG = 1.0f;
  lineColorB = 1.0f;
  blineColorR = 0.0f;
  blineColorG = 0.0f;
  blineColorB = 0.0f;
  update();

  return controller.scale;
}

double GLWidget::SetMoveX(int x) {
  if (x > move_x) {
    controller.MoveX(0.1);
    movex += 0.1;
  } else {
    controller.MoveX(-0.1);
    movex -= 0.1;
  }
  move_x = x;
  update();
  return movex;
}

double GLWidget::SetMoveY(int y) {
  if (y > move_y) {
    controller.MoveY(0.1);
    movey += 0.1;
  } else {
    controller.MoveY(-0.1);
    movey -= 0.1;
  }
  move_y = y;
  update();
  return movey;
}

double GLWidget::SetMoveZ(int z) {
  if (z > move_z) {
    controller.MoveZ(0.1);
    movey += 0.1;
  } else {
    controller.MoveZ(-0.1);
    movey -= 0.1;
  }
  move_z = z;
  update();
  return movey;
}

double GLWidget::SetRoataeX(int x) {
  if (x > rotate_x) {
    controller.RotateX(0.5);
    rotatex += 0.5;
  } else {
    controller.RotateX(-0.5);
    rotatex -= 0.5;
  }
  rotate_x = x;
  update();
  return rotatex;
}

double GLWidget::SetRoataeY(int y) {
  if (y > rotate_y) {
    controller.RotateY(0.5);
    rotatey += 0.5;
  } else {
    controller.RotateY(-0.5);
    rotatey -= 0.5;
  }
  rotate_y = y;
  update();
  return rotatey;
}

double GLWidget::SetRoataeZ(int z) {
  if (z > rotate_z) {
    controller.RotateZ(0.5);
    rotatez += 0.5;
  } else {
    controller.RotateZ(-0.5);
    rotatez -= 0.5;
  }
  rotate_z = z;
  update();
  return rotatez;
}

void GLWidget::setLineColor(float r, float g, float b) {
  lineColorR = r;
  lineColorG = g;
  lineColorB = b;
  update();
}

void GLWidget::changeBackgroundColor(float r, float g, float b) {
  blineColorR = r;
  blineColorG = g;
  blineColorB = b;
  update();
}
