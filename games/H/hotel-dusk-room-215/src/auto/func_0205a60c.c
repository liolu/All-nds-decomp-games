#include "m2c.h"

void func_0205a60c(s32 arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = arg0 + 0x1FE;
    if (*(u8 *) ((s8 *) temp_r2 + arg1) == 0) {
        *(u8 *) ((s8 *) temp_r2 + arg1) = 1;
    }
}
