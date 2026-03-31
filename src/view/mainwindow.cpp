#include "mainwindow.h"

#include <QFileDialog>
#include <QMessageBox>
#include <QVBoxLayout>

#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow) {
  ui->setupUi(this);

  glWidget = ui->widget;
  if (!glWidget) {
    qFatal("Promoted GLWidget is not properly initialized.");
  }
}

MainWindow::~MainWindow() {
  delete glWidget;
  delete ui;
}

void MainWindow::on_pushButton_clicked() {
  QString filename = QFileDialog::getOpenFileName(this, tr("Open File"));

  if (!filename.isEmpty()) {
    glWidget->ParseFile(filename);

    ui->label_3->setText("X: 0");
    ui->label_4->setText("Y: 0");
    ui->label_5->setText("Z: 0");
    ui->label_6->setText("X: 0°");
    ui->label_7->setText("Y: 0°");
    ui->label_8->setText("Z: 0°");
  }
}

void MainWindow::on_dial_2_sliderMoved(int position) {
  QString text = QString("X: %1").arg(glWidget->SetMoveX(position), 0, 'f', 1);
  ui->label_3->setText(text);
}

void MainWindow::on_dial_3_sliderMoved(int position) {
  QString text = QString("Y: %1").arg(glWidget->SetMoveY(position), 0, 'f', 1);
  ui->label_4->setText(text);
}

void MainWindow::on_dial_sliderMoved(int position) {
  QString text = QString("Z: %1").arg(glWidget->SetMoveZ(position), 0, 'f', 1);
  ui->label_5->setText(text);
}

void MainWindow::on_dial_4_sliderMoved(int position) {
  QString text =
      QString("X: %1°").arg(glWidget->SetRoataeX(position), 0, 'f', 1);
  ui->label_6->setText(text);
}

void MainWindow::on_dial_5_sliderMoved(int position) {
  QString text =
      QString("Y: %1°").arg(glWidget->SetRoataeY(position), 0, 'f', 1);
  ui->label_7->setText(text);
}

void MainWindow::on_dial_6_sliderMoved(int position) {
  QString text =
      QString("Z: %1°").arg(glWidget->SetRoataeZ(position), 0, 'f', 1);
  ui->label_8->setText(text);
}

void MainWindow::on_radioButton_2_clicked() {
  glWidget->setLineColor(1.0f, 0.0f, 0.0f);
}

void MainWindow::on_radioButton_clicked() {
  glWidget->setLineColor(0.0f, 0.0f, 1.0f);
}

void MainWindow::on_radioButton_4_clicked() {
  glWidget->setLineColor(0.0f, 1.0f, 0.0f);
}

void MainWindow::on_radioButton_3_clicked() {
  glWidget->setLineColor(1.0f, 1.0f, 0.0f);
}

void MainWindow::on_radioButton_10_clicked() {
  glWidget->setLineColor(1.0f, 1.0f, 1.0f);
}

void MainWindow::on_radioButton_9_clicked() {
  glWidget->setLineColor(0.0f, 0.0f, 0.0f);
}

void MainWindow::on_radioButton_12_clicked() {
  glWidget->changeBackgroundColor(1.0f, 0.0f, 0.0f);
}

void MainWindow::on_radioButton_11_clicked() {
  glWidget->changeBackgroundColor(0.0f, 0.0f, 1.0f);
}

void MainWindow::on_radioButton_8_clicked() {
  glWidget->changeBackgroundColor(0.0f, 1.0f, 0.0f);
}

void MainWindow::on_radioButton_7_clicked() {
  glWidget->changeBackgroundColor(1.0f, 1.0f, 0.0f);
}

void MainWindow::on_radioButton_6_clicked() {
  glWidget->changeBackgroundColor(1.0f, 1.0f, 1.0f);
}

void MainWindow::on_radioButton_5_clicked() {
  glWidget->changeBackgroundColor(0.0f, 0.0f, 0.0f);
}

void MainWindow::on_pushButton_2_clicked() {
  QString savePath = QDir::current().absolutePath() + "/../save/";

  QDir dir(savePath);
  if (!dir.exists()) {
    if (!dir.mkpath(savePath)) {
      qDebug() << "Papka yaratishda xatolik: " << savePath;
      return;
    }
  }

  QPixmap screenshot = this->grab();

  QString fileName =
      savePath + QDateTime::currentDateTime().toString("yyyy-MM-dd_HH-mm-ss") +
      ".png";

  if (screenshot.save(fileName)) {
    qDebug() << "Fayl saqlandi: " << fileName;
  } else {
    qDebug() << "Faylni saqlashda xatolik yuz berdi.";
  }
}

void MainWindow::on_pushButton_3_clicked() {
  // Papka yo‘lini aniqlash
  QString savePath = QDir::current().absolutePath() + "/../save/";

  // Papkani yaratish
  QDir dir(savePath);
  if (!dir.exists() && !dir.mkpath(savePath)) {
    qDebug() << "Papka yaratishda xatolik: " << savePath;
    return;
  }

  // Ekranni olish uchun tayyorlash
  QScreen *screen = QGuiApplication::primaryScreen();
  if (!screen) {
    qDebug() << "Ekranni olish uchun QScreen mavjud emas.";
    return;
  }

  // Ekran yozuvi uchun o'zgaruvchilar
  const int recordDuration = 5000;  // Ekran yozuvi davomiyligi (5 soniya)
  const int frameInterval = 100;    // Har kadr uchun interval (ms)
  const int totalFrames = recordDuration / frameInterval;

  // Kadrlar ro'yxatini saqlash
  QList<QImage> frames;
  int frameCount = 0;

  // Timerni o‘rnatish
  QTimer *timer = new QTimer(this);
  connect(timer, &QTimer::timeout, this, [=]() mutable {
    // Ekran tasvirini olish
    QPixmap screenshot = screen->grabWindow(0);

    if (screenshot.isNull()) {
      qDebug() << "Tasvir olishda xatolik! Tasvirni olish muvaffaqiyatsiz.";
      return;
    }

    // Kadrni QImage ga aylantirish
    QImage image = screenshot.toImage();
    if (image.isNull()) {
      qDebug() << "QImage ga aylantirishda xatolik!";
      return;
    }

    // Kadrni ro'yxatga qo'shish
    frames.append(image);
    frameCount++;

    // Kadrlar soniga yetganda to‘xtatish
    if (frameCount >= totalFrames) {
      timer->stop();

      // Natijaviy GIF faylni saqlash
      QString gifFileName =
          savePath + "output_" +
          QDateTime::currentDateTime().toString("yyyy-MM-dd_HH-mm-ss") + ".gif";

      // Kadrlarni GIF formatida saqlash
      QFile file(gifFileName);
      if (!file.open(QIODevice::WriteOnly)) {
        qDebug() << "GIF faylni ochishda xatolik:" << gifFileName;
        return;
      }

      // GIF yozish (soddalashtirilgan yondashuv)
      for (const QImage &frame : frames) {
        frame.save(&file, "GIF");
      }

      // Saqlash muvaffaqiyatli bo'lsa, foydalanuvchiga habar berish
      QMessageBox::information(this, "Xabar",
                               "GIF muvaffaqiyatli saqlandi: " + gifFileName);
    }
  });

  // Timerni ishga tushirish
  timer->start(frameInterval);
}
