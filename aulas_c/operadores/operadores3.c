#include <stdio.h>              // inclusão de definições

int bitcount(unsigned int);     // declaração da função


int main (void)                 // função principal
{
   int a, b, c, n;              // declaração das variáveis

   a = 9;                      // valores para os lados dos triângulos
   b = 99;
   c = 999;

   n = bitcount(a);
   printf ("a: %6d 0x%04x \t bits: %d\n", a, a, n);  // imprime resultado na tela

   n = bitcount(b);
   printf ("b: %6d 0x%04x \t bits: %d\n", b, b, n);  // imprime resultado na tela

   n = bitcount(c);
   printf ("c: %6d 0x%04x \t bits: %d\n", c, c, n);  // imprime resultado na tela

  return (0);                    // retorno (fim) da função
}

int bitcount(unsigned int x)
{
    int b;

    for (b = 0; x != 0; x >>= 1) // atribuição com deslocamento
       if (x & 1)
          b++;
    return b;
}