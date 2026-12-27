#include "m2c.h"

M2C_UNK func_02010da8();                         /* extern */
M2C_UNK func_020175ec();                /* extern */
M2C_UNK func_0203aab4();                         /* extern */
extern s32 data_020e2a9c;

void func_0207cb44(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        return;
    }
    data_020e2a9c = 0x08000001;
    temp_r4       = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r4 != 0) {
        func_0203aab4(temp_r4);
        func_02010da8(temp_r4);
    }
    func_020175ec(M2C_FIELD(arg0, s32 *, 0x14), 0x08000001);
    func_020175ec(M2C_FIELD(arg0, s32 *, 0x10), 0x08000001);
    func_020175ec(M2C_FIELD(arg0, s32 *, 8), 0x08000001);
    func_020175ec(M2C_FIELD(arg0, s32 *, 0x18), 0x08000001);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
