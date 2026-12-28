#include "dialog.h"
#include "ui_dialog.h"
//operador de alcance :: indica la pertenencia a una clase

Dialog::Dialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dialog)
{
    ui->setupUi(this); // * Utiliza el opereador -> Flecha
}

Dialog::~Dialog()
{
    delete ui;
}

//Funaciones para comprobar y contar si en la cadena hay Mayusculas,
//Minusculas, Digitos y Vocales

bool esMayuscula(char mayu){
    if(mayu>=65 && mayu<=90)
        return true;
    return false;
}

bool esMinuscula(char min){
    if(min>=97 && min<=122)
        return true;
    return false;
}

bool esDigito(char digit){
    if(digit>=48 && digit<=57)
        return true;
    return false;

}

bool esVocal(char voc){
    if(voc==65 || voc==69 || voc==71 || voc==79 || voc==85 || voc==97 || voc==101 || voc==105 || voc==111 || voc==117)
        return true;
    return false;
}


void Dialog::on_pushButton_Salir_clicked()
{
    this->close();
}


void Dialog::on_pushButton_Copiar_clicked()
{
    QString cadena = ui->lineEdit_Cadena->text();

    ui->label_Copiar->setText(cadena);
}


void Dialog::on_pushButton_Analizar_clicked()
{
    QString cadena = ui->lineEdit_Cadena->text();
    int contMayusculas = 0;
    int contMinusculas = 0;
    int contDigitos = 0;

    int i = 0;
    while (i < cadena.size())
    {
        if (cadena[i].isUpper())
            contMayusculas++;
        if (cadena[i].isLower())
            contMinusculas++;
        if (cadena[i].isDigit())
            contDigitos++;

        //Implemente un metodo para representar la funcion isDigit, la llamaremos : esDigito
        /*if(esDigito(cadena[i].unicode()))
            contDigitos++;
*/
        i++;
    }




    QString cadenaResult = "Cantidad de Mayusculas : " +QString::number(contMayusculas)+
            "\n Cantidad de Minusculas : " +QString::number(contMinusculas)+
            "\n Cantidad de Digitos : "+QString::number(contDigitos);

    ui->textEdit_CadenaAnalizar->setText(cadenaResult);
}


void Dialog::on_pushButton_Mayusculas_clicked()
{
    QString cadena = ui->lineEdit_Cadena->text();
    int contMayusculas = 0;

    int i = 0;
    while (i < cadena.size())
    {
        //En este Boton se estara mostrando el contador
        //de las Mayusculas que existen en la cadena
        //usando el metodo esMayuscula creado
        if(esMayuscula(cadena[i].unicode()))
            contMayusculas++;
        i++;
    }




    QString cadenaResult = "Cantidad de Mayusculas : " +QString::number(contMayusculas);

    ui->textEdit_CadenaAnalizar->setText(cadenaResult);
}


void Dialog::on_pushButton_Minusculas_clicked()
{
    QString cadena = ui->lineEdit_Cadena->text();
    int contMinusculas = 0;

    int i = 0;
    while (i < cadena.size())
    {
        //En este Boton se estara mostrando el contador
        //de las Mayusculas que existen en la cadena
        //usando el metodo esMinuscula creado
        if(esMinuscula(cadena[i].unicode()))
            contMinusculas++;
        i++;
    }




    QString cadenaResult = "Cantidad de Minusculas : " +QString::number(contMinusculas);

    ui->textEdit_CadenaAnalizar->setText(cadenaResult);
}


void Dialog::on_pushButton_Digitos_clicked()
{
    QString cadena = ui->lineEdit_Cadena->text();
    int contDigitos = 0;

    int i = 0;
    while (i < cadena.size())
    {
        //Implemente un metodo para representar la funcion isDigit, la llamaremos : esDigito
        //En este Boton se estara mostrando el contador
        //de los Digitos (numeros) que existen en la cadena
        //usando el metodo esDigito creado
        if(esDigito(cadena[i].unicode()))
            contDigitos++;
        i++;
    }

    QString cadenaResult = "Cantidad de Digitos : " +QString::number(contDigitos);

    ui->textEdit_CadenaAnalizar->setText(cadenaResult);
}


void Dialog::on_pushButton_Vocales_clicked()
{
    QString cadena = ui->lineEdit_Cadena->text();
    int contVocales = 0;

    int i = 0;
    while (i < cadena.size())
    {
        //En este Boton se estara mostrando el contador
        //de las Vocales que existen en la cadena
        //usando el metodo esVocal creado
        if(esVocal(cadena[i].unicode()))
            contVocales++;
        i++;
    }

    QString cadenaResult = "Cantidad de Vocales : " +QString::number(contVocales);

    ui->textEdit_CadenaAnalizar->setText(cadenaResult);
}

