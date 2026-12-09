int main(){
    int cube[2][3][4]; // 2 camadas × 3 linhas × 4 colunas (volume)

    for (int l= 0; l < 2; l++)
    for (int i = 0; i < 3; i++)
    for (int j = 0; j < 4; j++)
    cube[l][i][j] = l * 100 + i * 10 + j;

}