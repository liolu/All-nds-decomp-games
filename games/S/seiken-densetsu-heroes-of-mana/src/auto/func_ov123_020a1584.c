/* compiler: 1.2/sp3 */
#include "m2c.h"

int func_ov123_020a0cd0(void);
int func_ov123_020a0d3c(int, int, int, int);
void func_ov123_020a0d88(int, int, int);
extern int data_ov123_020dd52c;

int func_ov123_020a1584(int a, int *b, int c) {
    int i;
    int p;
    p = data_ov123_020dd52c;
    i = 0;
    do {
        if (b[i] != 0) {
            do {
                func_ov123_020a0d88(p, 0x100, a);
            } while (func_ov123_020a0d3c(a, p, 0x100, c) == 0);
        }
        i++;
        a += 0x100;
        p += 0x100;
    } while (i < 4);
    return func_ov123_020a0cd0() != 0;
}
