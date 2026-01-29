#include <QApplication>
#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QVBoxLayout>
#include <QHBoxLayout>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("Scoreboard");


    int scoreA = 0;
    int scoreB = 0;

    QLabel *labelA = new QLabel("Team A: 0");
    QLabel *labelB = new QLabel("Team B: 0");
    QPushButton *btnPlusA = new QPushButton("+");
    QPushButton *btnMinusA = new QPushButton("-");
    QPushButton *btnPlusB = new QPushButton("+");
    QPushButton *btnMinusB = new QPushButton("-");
    QPushButton *btnReset = new QPushButton("Reset");

    auto updateUi = [&]() {
        labelA->setText(QString("Team A: %1").arg(scoreA));
        labelB->setText(QString("Team B: %1").arg(scoreB));
    };

    QObject::connect(btnPlusA, &QPushButton::clicked, [&]() { scoreA++; updateUi(); });
    QObject::connect(btnMinusA, &QPushButton::clicked, [&]() { if(scoreA > 0) scoreA--; updateUi(); });
    QObject::connect(btnPlusB, &QPushButton::clicked, [&]() { scoreB++; updateUi(); });
    QObject::connect(btnMinusB, &QPushButton::clicked, [&]() { if(scoreB > 0) scoreB--; updateUi(); });
    QObject::connect(btnReset, &QPushButton::clicked, [&]() { scoreA = 0; scoreB = 0; updateUi(); });

    QHBoxLayout *topLayout = new QHBoxLayout();

    QVBoxLayout *layoutA = new QVBoxLayout();
    layoutA->addWidget(labelA);
    layoutA->addWidget(btnPlusA);
    layoutA->addWidget(btnMinusA);

    QVBoxLayout *layoutB = new QVBoxLayout();
    layoutB->addWidget(labelB);
    layoutB->addWidget(btnPlusB);
    layoutB->addWidget(btnMinusB);

    topLayout->addLayout(layoutA);
    topLayout->addLayout(layoutB);

    QVBoxLayout *mainLayout = new QVBoxLayout(&window);
    mainLayout->addLayout(topLayout);
    mainLayout->addWidget(btnReset);

    window.show();
    return app.exec();
}
