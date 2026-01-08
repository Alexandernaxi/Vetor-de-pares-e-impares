#include <stdio.h>

void conjunto(int vetorA[20])
{

int i, b = 0, c = 0, cont;
int vetorB[20];
int vetorC[20];

for (i=0;i<20;i++)
{
    cont = vetorA[i];

    if (cont%2==0)
    {
        vetorB[b] = cont;
        b++;
    }
    else
    {
        vetorC[c] = cont;
        c++;
    }
}
printf ("Os numeros pares sao: \n");

for (i=0;i<b;i++)
{
    printf ("%d ", vetorB[i]);
}
printf ("\nOs numeros impares sao: \n");

for (i=0;i<c;i++)
{
    printf ("%d ", vetorC[i]);
}
}

void main()
{

int vetorA[20];
int i;

for (i=0;i<20;i++)
{
    printf ("Informe os numeros: ");
    scanf ("%d", &vetorA[i]);
}
conjunto(vetorA);
}