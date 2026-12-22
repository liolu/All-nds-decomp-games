/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02003cb0();                         /* extern */
M2C_UNK func_02004148();                    /* extern */
M2C_UNK func_02006134();                         /* extern */
M2C_UNK func_02006384();                         /* extern */
M2C_UNK func_0200abec();                /* extern */
s32 func_0200bfbc();                             /* extern */
extern M2C_UNK data_0213174c;

void func_0200b8a8(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;

    temp_r4 = (arg0 * 0x3C) + (s32) &data_0213174c;
    if (M2C_FIELD(temp_r4, u8 *, 0xC) == 0) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0);
    if (temp_r1 != -1) {
        if (arg0 == 1) {
            func_02006384((s16) temp_r1);
        } else {
            func_02004148((s16) M2C_FIELD(temp_r4, s32 *, 0), func_0200bfbc(temp_r4));
        }
        M2C_FIELD(temp_r4, s32 *, 0) = -1;
    }
    temp_r1_2 = M2C_FIELD(temp_r4, s32 *, 4);
    if (temp_r1_2 != -1) {
        if (arg0 == 1) {
            func_02006134((s16) (temp_r1_2 + 0xA1));
        } else {
            func_02003cb0((s16) temp_r1_2);
        }
        M2C_FIELD(temp_r4, s32 *, 4) = -1;
    }
    func_0200abec(0, arg0);
    M2C_FIELD(temp_r4, s8 *, 0xD) = 0;
    M2C_FIELD(temp_r4, u8 *, 0xC) = 0U;
    M2C_FIELD(temp_r4, s32 *, 8)  = 0;
}
