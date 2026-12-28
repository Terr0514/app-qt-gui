#ifndef DIALOG_H
#define DIALOG_H

#include <QDialog>

QT_BEGIN_NAMESPACE
namespace Ui { class Dialog; }
QT_END_NAMESPACE

class Dialog : public QDialog
{
    Q_OBJECT

public:
    Dialog(QWidget *parent = nullptr);
    ~Dialog();

private slots:
    void on_pushButton_Salir_clicked();

    void on_pushButton_Copiar_clicked();

    void on_pushButton_Analizar_clicked();

    void on_pushButton_Mayusculas_clicked();

    void on_pushButton_Minusculas_clicked();

    void on_pushButton_Digitos_clicked();

    void on_pushButton_Vocales_clicked();

private:
     Ui::Dialog *ui;

};


#endif // DIALOG_H
