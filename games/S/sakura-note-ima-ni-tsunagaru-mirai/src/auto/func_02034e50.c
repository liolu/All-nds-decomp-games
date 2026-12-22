#include "m2c.h"

M2C_UNK func_01ffebac();              /* extern */
M2C_UNK func_0200debc();                /* extern */
M2C_UNK func_0200f468();           /* extern */
s32 func_0202d4c8();                         /* extern */
s32 func_02034be8();              /* extern */
M2C_UNK func_02034d74();            /* extern */
extern M2C_UNK data_020af480;
extern M2C_UNK data_021ba59c;

void func_02034e50(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_0202d4c8(arg2);
    if (temp_r0 == 0) {
        return;
    }
    func_0200debc(temp_r0, 0x20);
    func_0200f468(temp_r0 + 0x38, func_02034be8(&data_021ba59c, arg1) + 0x1F0, 0x10);
    func_02034d74(arg0, arg1);
    if (temp_r0 == 0) {
        return;
    }
    func_01ffebac(&data_020af480, temp_r0);
}
