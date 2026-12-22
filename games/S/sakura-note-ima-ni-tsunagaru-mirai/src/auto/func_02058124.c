#include "m2c.h"

s32 func_0203c810();                  /* extern */
s32 func_0203ea5c();                             /* extern */
s32 func_020580cc();                                /* extern */
extern M2C_UNK data_021bca48;

s32 func_02058124(void) {
    s32 temp_r0;

    temp_r0 = func_020580cc();
    if (temp_r0 != 0) {
        if ((func_0203c810(&data_021bca48, temp_r0) != 0) && (func_0203ea5c(temp_r0) != 0)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
