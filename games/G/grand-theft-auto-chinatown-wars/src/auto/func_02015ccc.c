/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200fe70();         /* extern */
extern M2C_UNK data_0217be40;

void func_02015ccc(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r1 != temp_r0) {
        if (temp_r1 > temp_r0) {
            temp_r1_2                    = temp_r1 - M2C_FIELD(arg0, s32 *, 0x10);
            M2C_FIELD(arg0, s32 *, 0x14) = temp_r1_2;
            temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0xC);
            if (temp_r1_2 < temp_r0_2) {
                M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_2;
            }
        } else if (temp_r1 < temp_r0) {
            temp_r1_3                    = temp_r1 + M2C_FIELD(arg0, s32 *, 0x10);
            M2C_FIELD(arg0, s32 *, 0x14) = temp_r1_3;
            temp_r0_3                    = M2C_FIELD(arg0, s32 *, 0xC);
            if (temp_r1_3 > temp_r0_3) {
                M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_3;
            }
        }
    } else if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    }
    func_0200fe70(&data_0217be40, 0, M2C_FIELD(arg0, s32 *, 0x14));
}
