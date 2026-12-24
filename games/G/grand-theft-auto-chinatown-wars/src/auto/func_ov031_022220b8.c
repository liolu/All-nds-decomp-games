/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a8474();                  /* extern */
u32 func_020a84a0();             /* extern */
s32 func_020a84c4();             /* extern */
M2C_UNK func_020a860c(); /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov031_022220b8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r7;
    u32 temp_r6;

    temp_r6 = func_020a84a0(&data_021ec7a8, 1, arg1);
    temp_r7 = func_020a84c4(&data_021ec7a8, 1, arg1);
    func_020a860c(&data_021ec7a8, func_020a8474(&data_021ec7a8, arg1), 0x80 - (temp_r6 >> 1), 0x60 - temp_r7, 1, arg2, 0);
}
