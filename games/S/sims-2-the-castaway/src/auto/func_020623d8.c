#include "m2c.h"

M2C_UNK func_020064e0(s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_02007340(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_02007e48(M2C_UNK *, s32);              /* extern */
s32 func_02099bf8(void *, s32);                     /* extern */
extern M2C_UNK data_020be104;
extern M2C_UNK data_020c46f0;

u16 func_020623d8(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = func_02099bf8(arg0, 0xD5FA5227);
    temp_r5 = func_02099bf8(arg0, 0xE6884A5D);
    temp_r0 = func_02007340(&data_020be104, 0x14);
    if (temp_r0 != 0) {
        func_020064e0(temp_r0, -1, 3, temp_r6, temp_r5);
        func_02007e48(&data_020c46f0, temp_r0);
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
