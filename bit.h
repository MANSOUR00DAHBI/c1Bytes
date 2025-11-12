// Read and Write Bit
/*
A |	B |	C  | B & C|	¬(B & C) |	A AND ¬(B & C)|
0 |	0 | 0  |   0  |     1	 |        0       |
0 |	0 | 1  |   0  |     1	 |        0       |
0 |	1 | 0  |   0  |     1	 |        0       |
0 |	1 | 1  |   1  |     0	 |        0       |
1 |	0 | 0  |   0  |     1	 |        1       |
1 |	0 | 1  |   0  |     1	 |        1
1 |	1 | 0  |   0  |     1	 |        1
1 |	1 | 1  |   1  |     0	 |        0



*/
#ifndef BIT_H
#define BIT_H
#include "include.h"
int print_binary(unsigned int number);
int print_All_binary(unsigned int number);
int binary_to_decimal(const char *binary);
void print_hex_bits(unsigned char hex);
void binary_add(unsigned char a, unsigned char b);
void xor_strings(const char *a, const char *b, char *result);
unsigned char rol(unsigned char vallue);
unsigned char ror(unsigned char vallue);
int and_gate(int A, int B);
int generic(int func, int a, int b, int c, int d);

#endif

#ifdef BIT_H
int generic(int func, int a, int b, int c, int d)
{
    return (func >> (a + b * 2 + c * 4 + d * 8)) & 1;
}
int and_gate(int A, int B)
{
    return A & B;
}
unsigned char rol(unsigned char vallue)
{
    return (vallue << 1) | (vallue >> 7);
}

unsigned char ror(unsigned char vallue)
{
    return (vallue >> 1) | (vallue << 7);
}
void xor_strings(const char *a, const char *b, char *result)
{
    int len = strlen(a);
    for (int i = 0; i < len; i++)
    {
        result[i] = (a[i] == b[i]) ? '0' : '1';
    }
    result[len] = '\0';
}

void binary_add(unsigned char a, unsigned char b)
{
    unsigned char result = a + b;
    printf("A: %u → ", a);
    for (int i = 7; i >= 0; i--)
        printf("%d", (a >> i) & 1);
    printf("\n");

    printf("B: %u → ", b);
    for (int i = 7; i >= 0; i--)
        printf("%d", (b >> i) & 1);
    printf("\n");

    printf("Sum: %u → ", result);
    for (int i = 7; i >= 0; i--)
        printf("%d", (result >> i) & 1);
    printf("\n");
}
void print_hex_bits(unsigned char hex)
{
    for (int i = 31; i >= 0; i--)
    {
        printf("%d", (hex >> i) & 1);
    }
}

int binary_to_decimal(const char *binary)
{
    int result = 0;
    int length = strlen(binary);

    for (int i = 0; i < length; i++)
    {
        if (binary[i] == '1')
        {
            result += 1 << (length - i - 1);
        }
    }

    return result;
}
int print_binary(unsigned int number)
{
    int bits[32];
    int i = 0;
    while (number > 0)
    {
        bits[i++] = number % 2;
        number /= 2;
    }
    for (int j = i - 1; j >= 0; j--)
    {
        printf("%d", bits[j]);
    }
    printf("\n");
    return number;
}
int print_All_binary(unsigned int number)
{
    for (int i = 31; i >= 0; i--)
    {
        unsigned int mask = 1 << i;
        printf("%c", (number & mask) ? '1' : '0');
    }
    return number;
}
void example()
{

    unsigned int vallue = 17;
    printf("Decimal: %u\nBinary: ", vallue);
    print_binary(vallue);
    printf("\n");
    printf("Decimal: %u\nBinary: ", vallue);
    print_All_binary(vallue);
    printf("\n");
    const char *binary = "1011";
    int decimal = binary_to_decimal(binary);
    printf("Binary: %s\nDecimal: %d\n", binary, decimal);
    printf("Size of bit: 1 bit (logical)\n");
    printf("Size of nibble: 4 bits (half byte)\n");
    printf("Size of byte: %llu bits\n", 8 * sizeof(char));
    printf("Size of word (short): %llu bits\n", 8 * sizeof(short));
    printf("Size of double word (int): %llu bits\n", 8 * sizeof(int));
    printf("Size of quad word (long long): %llu bits\n", 8 * sizeof(long long));
    int number = 47;
    printf("Decimal: %d\nHexadecimal: %X\n", number, number);

    unsigned char vallue1 = 0xA; // A = 10
    printf("Hex: %X → Bits: ", vallue1);
    print_hex_bits(vallue1);
    printf("\n");
    binary_add(25, 42); // 25 + 42 = 67
    unsigned char a = 0b11001100;
    unsigned char b = 0b10101010;

    printf("A: ");
    print_hex_bits(a);
    printf("\n");
    printf("B: ");
    print_hex_bits(b);
    printf("\n");

    printf("A AND B: ");
    print_hex_bits(a & b);
    printf("\n");
    printf("A OR  B: ");
    print_hex_bits(a | b);
    printf("\n");
    printf("A XOR B: ");
    print_hex_bits(a ^ b);
    printf("\n");
    printf("NOT A : ");
    print_hex_bits(~a);
    printf("\n");
    const char *aa = "11001100";
    const char *bb = "10101010";
    char result[9];

    xor_strings(aa, bb, result);

    printf("A: %s\n", aa);
    printf("B: %s\n", bb);
    printf("XOR: %s\n", result);
    unsigned char u = 255;
    signed char s = -1;

    printf("Unsigned (255): %u → Binary: ", u);
    for (int i = 7; i >= 0; i--)
        printf("%d", (u >> i) & 1);
    printf("\n");

    printf("Signed (-1): %d → Binary: ", s);
    for (int i = 7; i >= 0; i--)
        printf("%d", (s >> i) & 1);
    printf("\n");

    // unsigned char u = 0xFF; // 255
    // signed char s = -1;     // 0xFF interpreted as signed

    unsigned short zero_extended = u; // 0x00FF
    short sign_extended = s;          // 0xFFFF

    printf("Unsigned (0x%02X) → Zero Extended: 0x%04X\n", u, zero_extended);
    printf("Signed   (0x%02X) → Sign Extended: 0x%04X\n", (unsigned char)s, (unsigned short)sign_extended);
    unsigned char x = 0b10110000;

    printf("Original: ");
    print_hex_bits(x);
    printf("\n");
    printf("SHL:      ");
    print_hex_bits(x << 1);
    printf("\n");
    printf("ROR:      ");
    print_hex_bits(ror(x));
    printf("\n");
    printf("ROL:      ");
    print_hex_bits(rol(x));
    printf("\n");
    unsigned char packed = 0;

    // نخزن القيم
    unsigned char color = 5;     // 3 بِت
    unsigned char speed = 2;     // 2 بِت
    unsigned char direction = 6; // 3 بِت

    packed |= (color << 5); // البِتات العليا
    packed |= (speed << 3); // الوسط
    packed |= direction;    // السفلى

    printf("Packed byte: 0x%02X\n", packed);

    // نستخرج القيم
    unsigned char unpacked_color = (packed >> 5) & 0x07;
    unsigned char unpacked_speed = (packed >> 3) & 0x03;
    unsigned char unpacked_direction = packed & 0x07;

    printf("Color: %u\n", unpacked_color);
    printf("Speed: %u\n", unpacked_speed);
    printf("Direction: %u\n", unpacked_direction);

    char letter = 'A';
    int ascii = (int)letter;

    printf("Letter: %c → ASCII: %d → Binary: ", letter, ascii);
    for (int i = 7; i >= 0; i--)
        printf("%d", (ascii >> i) & 1);
    printf("\n");

    // العكس: من رقم لـ حرف
    int code = 66;
    printf("ASCII: %d → Letter: %c\n", code, (char)code);

    printf("A B | AND OR XOR\n");
    printf("--------------\n");
    for (int a1 = 0; a1 <= 1; a1++)
    {
        for (int b1 = 0; b1 <= 1; b1++)
        {
            printf("%d %d |  %d   %d   %d\n", a1, b1, a1 & b1, a1 | b1, a1 ^ b1);
        }
    }
    int A, B, C;
    printf("A B C | F = (A AND B) OR (NOT C)\n");
    printf("-------------------------------\n");

    for (A = 0; A <= 1; A++)
    {
        for (B = 0; B <= 1; B++)
        {
            for (C = 0; C <= 1; C++)
            {
                int F = (A & B) | (!C);
                printf("%d %d %d | %d\n", A, B, C, F);
            }
        }
    }
    printf("A B | Original: ~(A & B) | Simplified: ~A | ~B\n");
    printf("---------------------------------------------\n");

    for (int A = 0; A <= 1; A++)
    {
        for (int B = 0; B <= 1; B++)
        {
            int original = !(A & B);
            int simplified = (!A) | (!B);
            printf("%d %d |     %d           |          %d\n", A, B, original, simplified);
        }
    }
    printf("Generating SOP for F(A,B,C) = 1 when (A AND B) OR (NOT C)\n");
    printf("Truth Table:\n");

    for (int A = 0; A <= 1; A++)
    {
        for (int B = 0; B <= 1; B++)
        {
            for (int C = 0; C <= 1; C++)
            {
                int F = (A & B) | (!C);
                if (F)
                {
                    printf("F=1 → ");
                    printf("%s%s%s\n",
                           A ? "A" : "¬A",
                           B ? "·B" : "·¬B",
                           C ? "·C" : "·¬C");
                }
            }
        }
    }
    printf("A B C | Original: A·B·¬C + A·B·C | Simplified: A·B\n");
    printf("-----------------------------------------------\n");

    for (int A = 0; A <= 1; A++)
    {
        for (int B = 0; B <= 1; B++)
        {
            for (int C = 0; C <= 1; C++)
            {
                int original = (A & B & !C) | (A & B & C);
                int simplified = A & B;
                printf("%d %d %d |     %d                %d\n", A, B, C, original, simplified);
            }
        }
    }

    printf("A B | AND\n");
    printf("---------\n");
    for (int A = 0; A <= 1; A++)
    {
        for (int B = 0; B <= 1; B++)
        {
            printf("%d %d |  %d\n", A, B, and_gate(A, B));
        }
    }
    int func, fa, fb, fc, fd;
    do
    {
        printf("Enter function vallue (Hex) : ");
        scanf("%d", &func);
        if (func != 0)
        {
            printf("Enter vallues for d,c,b & a : ");
            scanf("%d%d%d%d", &fd, &fc, &fb, &fa);
            printf("The result is %d\n", generic(func, fa, fb, fc, fd));
            printf("Func = %x, A = %d, B = %d, C = %d, D = %d\n",
                   func, fa, fb, fc, fd);
        }

    } while (func != 0);
}

#endif