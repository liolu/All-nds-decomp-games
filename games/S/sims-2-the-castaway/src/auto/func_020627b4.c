#include "m2c.h"

s32 func_020626a0(s32);                             /* extern */
M2C_UNK func_02067100(M2C_UNK *, s32, s32);         /* extern */
s32 func_02099bf8(void *, s32);                     /* extern */
extern M2C_UNK data_020c4328;

u16 func_020627b4(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_02099bf8(arg0, 0x0D933E26);
    temp_r4 = func_02099bf8(arg0, 0xFB17602F);
    func_02067100(&data_020c4328, func_020626a0(temp_r5), temp_r4);
    return M2C_FIELD(arg0, u16 *, 4);
}
