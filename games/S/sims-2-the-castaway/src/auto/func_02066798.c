#include "m2c.h"

s32 func_02057fdc(s32, void *);                     /* extern */
s32 func_02058728(M2C_UNK *, s8);                   /* extern */
M2C_UNK func_020666e8(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_02067e60(void *);                          /* extern */
extern M2C_UNK data_020c3b24;

void func_02066798(void *arg0, M2C_UNK arg1) {
    M2C_UNK var_r4;
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        return;
    }
    temp_r0 = func_02057fdc(func_02058728(&data_020c3b24, M2C_FIELD(&data_020c3b24, s8 *, 0xFC)), arg0 + 0x1E0);
    var_r4  = 0xA;
    if (temp_r0 == 3) {
        var_r4 = 0xC;
    } else if (temp_r0 == 2) {
        var_r4 = 0xB;
    } else if (func_02067e60(arg0) != 0) {
        var_r4 = 0x1A;
    }
    func_020666e8(arg0, var_r4, 1, arg1, 0, 0);
}
