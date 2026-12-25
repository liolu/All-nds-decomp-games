#include "m2c.h"

extern s32 data_02245340[];

s8 func_0208df14(void) {
    s32 i;

    i = 0;
    goto check;
body:
    if (data_02245340[i] == 0) {
        return (s8) i;
    }
    i++;
check:
    if (i < 5) {
        goto body;
    }
    return -1;
}
