/*
At Accounting Company Manufacturing Co. :tm: (ACMC™), there is an office prank going around, where employees will turn the Keyboard & Numpad of their coworkers upside down (by rotating them 180 degrees). All Keyboards at ACMC™ are of the QWERTY layout, and the Numpad/Keyboard are separate.

Example Keyboard & Numpad:
                           *

Q W E R T Y U I O P    7 8 9

A S D F G H J K L ;    4 5 6

Z X C V B N M , . /    1 2 3

                       0    



ACMC™ is constantly entering long-form Order Numbers. Sometimes without realizing that their keyboard and numpad are upside down! However, the ACMC™ staff is careful to only type from the middle row, which is ASDFGHJKL; and 456 (even if it's upside down, which would result in ;LKJHGFDSA and 654).

Because of the pranksters, ACMC™ has entered a LOT of order numbers wrong.... Luckily! All hope is not lost! All order numbers at ACMC™ are meant to contain a 0, and are only alphanumeric! Using this information, write a script to correct the order numbers!

Example:
TYUI being typed upside down, would result in: NBVC
10155 would be 9*955
LMAO would be SR;X


Hints:
-orderNumber is only upside down if it contains a *.
-If the Keyboard is upside down, so is the Numpad (and vice versa)!
Input
- orderNumber is a string that may have been entered by an upside down keyboard & numpad, and will always contain either 0 OR *. Never both.
Output
orderNumberFixed is the corrected orderNumber as a string.
Constraints
- orderNumber will only contain UPPERCASE alphanumeric and ,./;*
- orderNumberFixed will only be alphanumeric UPPERCASE
Example
Input
;9Y*I8K7,6J
Output
A1B0C2D3E4F

I/P:
M9N0O1P20Q3R
O/P:
M9N0O1P20Q3R

I/P:
B*2P**;9Y**8I7
O/P:
Y08Z00A1B002C3

I/P:
J08K0L01M2N003O
O/P:
J08K0L01M2N003O

I/P:
U2.*O9B8P7;
O/P:
V8W0X1Y2Z3A

I/P:
H8I0J1K2L3M
O/P:
H8I0J1K2L3M
*/
#include <stdio.h>
#include <string.h>

int main() {

    char s[1000];
    scanf("%s", s);

    /* Already correct */
    if(strchr(s, '0') != NULL) {
        printf("%s", s);
        return 0;
    }

    char map[128] = {0};
    for(int i=0;i<5;i++)
        printf("%c ",map[i]);
    printf("\n");
    /* Letter mappings from examples */
    map[';'] = 'A';
    map['Y'] = 'B';
    map['I'] = 'C';
    map['K'] = 'D';
    map[','] = 'E';
    map['J'] = 'F';
    map['H'] = 'G';
    map['G'] = 'H';
    map['C'] = 'I';
    map['F'] = 'J';
    map['D'] = 'K';
    map['S'] = 'L';
    map['R'] = 'M';
    map['T'] = 'N';
    map['X'] = 'O';
    map['Z'] = 'P';
    map['/'] = 'Q';
    map['M'] = 'R';
    map['L'] = 'S';
    map['N'] = 'T';
    map['V'] = 'U';
    map['U'] = 'V';
    map['.'] = 'W';
    map['O'] = 'X';
    map['B'] = 'Y';
    map['P'] = 'Z';

    

    /* Number mappings */
    map['*'] = '0';
    map['9'] = '1';
    map['8'] = '2';
    map['7'] = '3';
    map['6'] = '4';
    map['5'] = '5';
    map['4'] = '6';
    map['3'] = '7';
    map['2'] = '8';
    map['1'] = '9';

    int i;
//;9Y*I8K7,6J
    for(i = 0; s[i] != '\0'; i++) {

        /* If mapping exists */
        if(map[s[i]] != 0)
            printf("%c", map[s[i]]);
        // else
        //     printf("%c", s[i]);
    }
    return 0;
}
