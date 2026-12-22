#include "m2c.h"

s32 func_020331e0();                                /* extern */
extern M2C_UNK data_020d8cec;

void func_0203324c(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020331e0();
    if (temp_r0 >= 0) {
        *((M2C_UNK *) ((s8 *) &data_020d8cec + (temp_r0 << 5))) = arg1;
    }
}
