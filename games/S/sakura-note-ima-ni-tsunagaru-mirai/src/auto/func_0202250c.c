#include "m2c.h"

M2C_UNK func_0200dc40();                   /* extern */
M2C_UNK func_0200dcc4();                   /* extern */
M2C_UNK func_0201f2b0();                      /* extern */
M2C_UNK func_02022228();                      /* extern */
extern M2C_UNK data_020ae4d0;
extern M2C_UNK data_020aeb48;

void func_0202250c(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x12C)) {
        return;
    }
    func_0200dc40(&data_020aeb48);
    if (M2C_FIELD(&data_020ae4d0, s32 *, 4) != 0) {
        func_0200dc40(M2C_FIELD(&data_020ae4d0, s32 *, 4) + 0x4C8);
    }
    func_02022228(arg2);
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s32 *, 0x130) = 0;
    M2C_FIELD(arg2, s8 *, 0x124)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x120) > 0) {
        func_0201f2b0(arg2);
        M2C_FIELD(arg2, s32 *, 0x120) = 0;
    }
    func_0200dcc4(&data_020aeb48);
    if (M2C_FIELD(&data_020ae4d0, s32 *, 4) == 0) {
        return;
    }
    func_0200dcc4(M2C_FIELD(&data_020ae4d0, s32 *, 4) + 0x4C8);
}
