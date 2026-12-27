#include "m2c.h"

M2C_UNK func_020096c8(); /* extern */
extern M2C_UNK data_020e0ff0;
extern s32 data_020e319c;

void func_02013ee4(s32 arg0, s32 arg1, s16 arg2) {
    s32 var_r5;
    void *temp_r5;

    if (arg1 == 0) {
        var_r5 = 0;
    } else {
        var_r5 = 4;
    }
    temp_r5 = arg0 + 0x1A4 + (var_r5 << 5);
    func_020096c8(1, &data_020e0ff0, 0);
    M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x18) | data_020e319c);
    M2C_FIELD(temp_r5, s8 *, 0x16)  = 1;
    *M2C_FIELD(temp_r5, s16 **, 4)  = arg2;
}
