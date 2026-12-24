/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */
M2C_UNK func_020538f4();                            /* extern */

void func_ov165_022367e8(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    u8 temp_r0;
    void *temp_r2;
    void *temp_r2_2;

    func_020538f4();
    if ((M2C_FIELD(arg0, s32 *, 0xA4) == 1) && (M2C_FIELD(arg0, s32 *, 0xA8) != 0)) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0xB4);
        if ((temp_r0 == 0) || (temp_r0 == 2)) {
            func_0200c408(M2C_FIELD((arg0 + (temp_r0 * 4)), s32 *, 0xC8), M2C_FIELD(arg0, s16 *, 0xAC),
                          M2C_FIELD(arg0, s16 *, 0xAE));
            temp_r1 = M2C_FIELD(arg0, u8 *, 0xB4) * 4;
            temp_r2 = M2C_FIELD((arg0 + temp_r1), void **, 0xC8);
            func_0200c408(M2C_FIELD((arg0 + temp_r1), s32 *, 0xF8), M2C_FIELD(temp_r2, s16 *, 0x18) - 6,
                          M2C_FIELD(temp_r2, s16 *, 0x1A) + 0x36);
        } else {
            func_0200c408(M2C_FIELD((arg0 + (temp_r0 * 4)), s32 *, 0xC8), M2C_FIELD(arg0, s16 *, 0xAC),
                          M2C_FIELD(arg0, s16 *, 0xAE));
            temp_r1_2 = M2C_FIELD(arg0, u8 *, 0xB4) * 4;
            temp_r2_2 = M2C_FIELD((arg0 + temp_r1_2), void **, 0xC8);
            func_0200c408(M2C_FIELD((arg0 + temp_r1_2), s32 *, 0xF8), M2C_FIELD(temp_r2_2, s16 *, 0x18) - 6,
                          M2C_FIELD(temp_r2_2, s16 *, 0x1A) - 0x42);
        }
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
}
