#include "m2c.h"

s32 func_02029174();                                /* extern */
M2C_UNK func_020aebf4();                            /* extern */
s32 func_020af34c();                        /* extern */
extern s32 data_020ec7f0;

void func_02028a24(void) {
    s32 temp_r0;
    s32 temp_r4;

    func_020aebf4();
    temp_r4       = func_020af34c(0, 0);
    temp_r0       = func_02029174();
    data_020ec7f0 = temp_r0;
    func_020af34c(temp_r0, temp_r4);
}
