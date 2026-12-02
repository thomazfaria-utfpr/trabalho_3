#include "trabalho3.h"

int contaVeiculos (Imagem3C* img, Imagem3C* bg, int contagem [N_TIPOS_DE_VEICULOS])
{
    int dif;
    for (int i = 0 ; i < img->altura ; i++)
    {
        for (int j = 0 ; j < img->largura ; j++)
        {
            for (int k = 0 ; k<3 ; k++) {

                dif = abs(img->dados[k][i][j] - bg->dados[k][i][j]);

                if(dif > 50)
                {
                        img->dados[k][i][j] = 255;
                }
                else
                {
                        img->dados[k][i][j] = 0;
                }
            }
        }
    }

    salvaImagem3C(img, "thomazTesta");
}
