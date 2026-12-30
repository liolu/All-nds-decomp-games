/* compiler: 1.2/sp3 */
#include "m2c.h"

int writeDisableNvram(void);
int verify(int, int, int, int);
void writeNvram(int, int, int);
extern int data_ov123_020dd52c;

int DWCi_BACKUPlWritePage(int a, int *b, int c) {
    int i;
    int p;
    p = data_ov123_020dd52c;
    i = 0;
    do {
        if (b[i] != 0) {
            do {
                writeNvram(p, 0x100, a);
            } while (verify(a, p, 0x100, c) == 0);
        }
        i++;
        a += 0x100;
        p += 0x100;
    } while (i < 4);
    return writeDisableNvram() != 0;
}
