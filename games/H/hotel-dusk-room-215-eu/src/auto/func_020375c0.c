#include "m2c.h"

M2C_UNK func_0203818c();            /* extern */
s32 func_020381bc();                     /* extern */
s32 func_020381d8();                     /* extern */
s32 _fdiv();                        /* extern */
s32 _fflt();                         /* extern */
extern u8 data_021f7e4c;

void func_020375c0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r5;

    if (data_021f7e4c == 0) {
        return;
    }
    temp_r5 = _fdiv(_fflt(arg1), 0x45800000);
    temp_r0 = _fdiv(_fflt(arg2), 0x45800000);
    func_0203818c(arg0, temp_r5, temp_r0);
    M2C_FIELD(arg0, s32 *, 0x87C) = func_020381bc(arg0, temp_r5);
    M2C_FIELD(arg0, s32 *, 0x880) = func_020381d8(arg0, temp_r0);
}
