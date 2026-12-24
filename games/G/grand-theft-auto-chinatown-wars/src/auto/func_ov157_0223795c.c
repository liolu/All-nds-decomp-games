/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c408();
extern M2C_UNK data_ov157_02238984;
extern M2C_UNK data_ov157_02238986;

void func_ov157_0223795c(s32 arg0, s32 arg1) {
    s16 temp_r2;
    s16 temp_r3;
    s32 temp_r1;
    s32 temp_r6;
    void *temp_r0;

    temp_r1 = arg1 * 4;
    temp_r0 = M2C_FIELD((arg0 + temp_r1), void **, 0xC8);
    if ((temp_r0 != 0) && (3 & M2C_FIELD(temp_r0, u8 *, 0x12))) {
        temp_r3 = M2C_FIELD(temp_r0, s16 *, 0x1A);
        temp_r2 = *(s16 *) ((s8 *) &data_ov157_02238986 + temp_r1);
        temp_r6 = (temp_r3 - 0x100) - temp_r2;
        if (temp_r6 > 4) {
            func_0200c408((s32) temp_r0, (s32) * (s16 *) ((s8 *) &data_ov157_02238984 + temp_r1), temp_r3 - 4, (s32) temp_r3);
            return;
        }
        if (temp_r6 < -4) {
            func_0200c408((s32) temp_r0, (s32) * (s16 *) ((s8 *) &data_ov157_02238984 + temp_r1), temp_r3 + 4, (s32) temp_r3);
            return;
        }
        func_0200c408((s32) temp_r0, (s32) * (s16 *) ((s8 *) &data_ov157_02238984 + temp_r1), temp_r2 + 0x100,
                      (s32) &data_ov157_02238984);
    }
}
