#include "m2c.h"

M2C_UNK func_02010c70();                         /* extern */
M2C_UNK func_02010da8();                         /* extern */
M2C_UNK func_02013f70();                   /* extern */
M2C_UNK func_0203aab4();                         /* extern */
M2C_UNK func_020c1304();                         /* extern */
extern s32 data_020e2a9c;
extern M2C_UNK data_020efb60;

void func_02036aa0(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;

    func_02013f70(&data_020efb60);
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        data_020e2a9c = 0x04000008;
        temp_r5       = M2C_FIELD(arg0, s32 *, 0x4C);
        if (temp_r5 != 0) {
            func_02010c70(temp_r5);
            func_02010da8(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    data_020e2a9c = 0x05000002;
    temp_r5_2     = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_r5_2 != 0) {
        func_020c1304(temp_r5_2);
        func_02010da8(temp_r5_2);
    }
    data_020e2a9c = 0x05000002;
    temp_r4       = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_r4 == 0) {
        return;
    }
    func_0203aab4(temp_r4);
    func_02010da8(temp_r4);
}
