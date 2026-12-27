#include "m2c.h"

M2C_UNK func_020114ec();                      /* extern */
M2C_UNK func_02013c28();                      /* extern */
M2C_UNK func_0201b120();                   /* extern */
M2C_UNK func_0201b1a4();                   /* extern */
extern M2C_UNK data_020e85b0;
extern M2C_UNK data_020e8c28;

void func_02013f0c(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x12C)) {
        return;
    }
    func_0201b120(&data_020e8c28);
    if (M2C_FIELD(&data_020e85b0, s32 *, 4) != 0) {
        func_0201b120(M2C_FIELD(&data_020e85b0, s32 *, 4) + 0x4C8);
    }
    func_02013c28(arg2);
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s32 *, 0x130) = 0;
    M2C_FIELD(arg2, s8 *, 0x124)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x120) > 0) {
        func_020114ec(arg2);
        M2C_FIELD(arg2, s32 *, 0x120) = 0;
    }
    func_0201b1a4(&data_020e8c28);
    if (M2C_FIELD(&data_020e85b0, s32 *, 4) == 0) {
        return;
    }
    func_0201b1a4(M2C_FIELD(&data_020e85b0, s32 *, 4) + 0x4C8);
}
