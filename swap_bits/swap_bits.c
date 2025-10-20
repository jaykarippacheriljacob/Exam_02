#include <stdio.h>
// unsigned char	swap_bits(unsigned char octet)
// {
//     int i;
//     int j;
//     int bit[8];
//     i = 7;
//     while(i>=0)
//     {
//         bit[i]= (octet>>i & 1);
//         i--;
//     }
//     i=7;
//     j= 4;
//     octet = 0;
//     while(j<8)
//     {
//         octet = value *2 +(bit[j] - 0);
//         j++;
//     }
//     j = 0;
//     while(j<4)
//     {
//         oct
//     }
//     // i = 0;
//     // while(i<8)
//     // {
//     //     printf("bit{%d} = %d\n", i, bit[i]);
//     //     i++;
//     // }
// }

unsigned char swap_bits(unsigned char octet)
{
    unsigned char b1 = octet >> 4;
    unsigned char b2 = octet << 4;
    return b1 | b2;
}

// int main()
// {
//     char a = 'A';
//     int i;

//     swap_bits(a);
//     // i = 7;
//     // while(i>=0)
//     // {
//     //     printf("%d", (a>>i) &1);
//     //     i--;
//     // }
// }