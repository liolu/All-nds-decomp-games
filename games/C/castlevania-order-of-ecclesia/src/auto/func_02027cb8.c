#include "m2c.h"

s32 func_02007dd0();                                /* extern */
M2C_UNK func_02007de4();                         /* extern */
s32 func_02027e3c();           /* extern */
extern M2C_UNK data_02100b34;

s32 func_02027cb8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_02007dd0();
    temp_r4 = func_02027e3c(arg0, M2C_FIELD(&data_02100b34, s32 *, 4), arg1);
    func_02007de4(temp_r5);
    return temp_r4;
}
