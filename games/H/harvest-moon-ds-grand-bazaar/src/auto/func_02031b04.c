#include "m2c.h"

s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
s32 func_02131554();           /* extern */
extern M2C_UNK data_02257364;

s32 func_02031b04(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_020c6aa8();
    temp_r4 = func_02131554(M2C_FIELD(&data_02257364, s32 *, 0xC), arg1, arg2);
    func_020c6abc(temp_r5);
    return temp_r4;
}
