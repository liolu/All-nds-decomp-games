#include "m2c.h"

extern s32 data_021f84a4[];

void func_0208131c(s32 arg0) {
    s32 i;
    s32 v;

    i = 0;
    do {
        v = data_021f84a4[i];
        if (v == arg0) {
            data_021f84a4[i] = 0;
            return;
        }
        i++;
    } while (i < 0x20);
}
