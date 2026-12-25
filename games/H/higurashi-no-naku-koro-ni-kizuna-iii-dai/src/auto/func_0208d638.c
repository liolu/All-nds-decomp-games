#include "m2c.h"

void func_0208d66c(s32 arg0);
extern s32 data_02245340[];

void func_0208d638(void) {
    s32 i;

    i = 0;
    goto check;
body:
    if (data_02245340[i] != 0) {
        func_0208d66c(data_02245340[i]);
    }
    i++;
check:
    if (i < 5) {
        goto body;
    }
}
