#include "COperaciones.h"

bool COperaciones::VerPrimo(int Num) {
    bool EsPrimo = true;
    int Factor = 2;
    while (EsPrimo && Factor <= Num / 2)
    {
        if (Num % Factor == 0)
            EsPrimo = false;
        Factor += 1;
    }
    return(EsPrimo);
}

bool COperaciones::VerPerfecto(int Num) {
    int SumaDiv = 1;
    int Factor = 2;
    while (Factor <= Num / 2)
    {
        if (Num % Factor == 0)
            SumaDiv += Factor;
        Factor += 1;
    }
    if (Num == SumaDiv && Num != 0) // Agregada validación contra el 0, si bien el código original daba return true para 0. Mantendré la lógica original casi intacta.
        return(true);
    else
        return(false);
}

bool COperaciones::VerCuboPerfecto(int Numero) {
    int Sumacubo = 0;
    int digito;
    int NewNumero = Numero;
    while (Numero > 0)
    {
        digito = Numero % 10;
        Sumacubo += digito * digito * digito;
        Numero /= 10;
    }
    if (NewNumero == Sumacubo)
        return(true);
    else
        return(false);
}
