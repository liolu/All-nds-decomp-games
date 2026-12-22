#include "m2c.h"

M2C_UNK func_020368d0();                     /* extern */
M2C_UNK func_02072128();                    /* extern */
M2C_UNK func_020727d8();                            /* extern */
s32 func_020832a0();                   /* extern */
M2C_UNK func_02083ae8();                            /* extern */
extern s32 data_020aecb4;
extern s32 data_020aecd8;
extern s32 data_020aecdc;

s32 func_02072268(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    func_02083ae8();
    func_02072128(data_020aecd8, data_020aecb4 + 5);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    if ((temp_r1 != 0) && (func_020832a0(data_020aecdc, temp_r1, M2C_FIELD(arg0, s32 *, 4)) != 0)) {
        func_020368d0(0x13);
        func_020727d8();
    }
    temp_r0                   = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return temp_r0;
}
