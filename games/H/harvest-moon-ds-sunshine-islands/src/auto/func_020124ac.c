#include "m2c.h"

M2C_UNK func_0200fbcc();                      /* extern */
M2C_UNK func_020121c8();                      /* extern */
M2C_UNK func_0201726c();                   /* extern */
M2C_UNK func_020172f0();                   /* extern */
extern M2C_UNK data_020cf0f0;
extern M2C_UNK data_020cf768;

void func_020124ac(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x12C)) {
        return;
    }
    func_0201726c(&data_020cf768);
    if (M2C_FIELD(&data_020cf0f0, s32 *, 4) != 0) {
        func_0201726c(M2C_FIELD(&data_020cf0f0, s32 *, 4) + 0x4C8);
    }
    func_020121c8(arg2);
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s32 *, 0x130) = 0;
    M2C_FIELD(arg2, s8 *, 0x124)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x120) > 0) {
        func_0200fbcc(arg2);
        M2C_FIELD(arg2, s32 *, 0x120) = 0;
    }
    func_020172f0(&data_020cf768);
    if (M2C_FIELD(&data_020cf0f0, s32 *, 4) == 0) {
        return;
    }
    func_020172f0(M2C_FIELD(&data_020cf0f0, s32 *, 4) + 0x4C8);
}
