/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02004a44();                         /* extern */
M2C_UNK func_02004eec();                /* extern */
M2C_UNK func_02007860();                         /* extern */
M2C_UNK func_02007ad0();                         /* extern */
M2C_UNK func_0200a7d4();                /* extern */
extern M2C_UNK data_0210a03c;

void func_0200b154(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;
    u8 temp_r2;

    temp_r4 = (arg0 * 0x3C) + (s32) &data_0210a03c;
    temp_r2 = M2C_FIELD(temp_r4, u8 *, 0xC);
    if (temp_r2 == 0) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0);
    if (temp_r1 != -1) {
        if (arg0 == 1) {
            func_02007ad0((s16) temp_r1);
        } else if (temp_r2 == 1) {
            func_02004eec((s16) temp_r1, 0);
        } else {
            func_02004eec((s16) temp_r1, 1);
        }
        M2C_FIELD(temp_r4, s32 *, 0) = -1;
    }
    temp_r1_2 = M2C_FIELD(temp_r4, s32 *, 4);
    if (temp_r1_2 != -1) {
        if (arg0 == 1) {
            func_02007860((s16) temp_r1_2);
        } else {
            func_02004a44((s16) temp_r1_2);
        }
        M2C_FIELD(temp_r4, s32 *, 4) = -1;
    }
    func_0200a7d4(0, arg0);
    M2C_FIELD(temp_r4, s8 *, 0xD) = 0;
    M2C_FIELD(temp_r4, u8 *, 0xC) = 0U;
    M2C_FIELD(temp_r4, s32 *, 8)  = 0;
}
