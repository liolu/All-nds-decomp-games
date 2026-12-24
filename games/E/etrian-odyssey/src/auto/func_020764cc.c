#include "m2c.h"

s32 func_02016dcc();                                /* extern */
s32 func_0208c0f8();                                /* extern */
s32 func_0208c3c0();                                /* extern */

void func_020764cc(void *arg0) {
    M2C_UNK (*temp_r2)(u8, u8);
    M2C_UNK (*temp_r2_2)(u8, u8);
    M2C_UNK (*temp_r2_3)(u8, u8);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2A74);
    if ((temp_r0 >= 0) && (temp_r0 <= 4)) {
        if (func_02016dcc() != 0) {
            return;
        }
        temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(u8, u8), 0x2A70);
        if (temp_r2 == NULL) {
            M2C_FIELD(arg0, s32 *, 0x2A14) = 1;
            return;
        }
        temp_r2(M2C_FIELD(arg0, u8 *, 0x2A78), M2C_FIELD(arg0, u8 *, 0x2A79));
        return;
    }
    if ((temp_r0 >= 5) && (temp_r0 <= 6)) {
        if (func_0208c3c0() != 0) {
            return;
        }
        temp_r2_2 = M2C_FIELD(arg0, M2C_UNK(**)(u8, u8), 0x2A70);
        if (temp_r2_2 == NULL) {
            M2C_FIELD(arg0, s32 *, 0x2A14) = 1;
            return;
        }
        temp_r2_2(M2C_FIELD(arg0, u8 *, 0x2A78), M2C_FIELD(arg0, u8 *, 0x2A79));
        return;
    }
    if (temp_r0 != 7) {
        return;
    }
    if (func_0208c0f8() != 0) {
        return;
    }
    temp_r2_3 = M2C_FIELD(arg0, M2C_UNK(**)(u8, u8), 0x2A70);
    if (temp_r2_3 == NULL) {
        M2C_FIELD(arg0, s32 *, 0x2A14) = 1;
        return;
    }
    temp_r2_3(M2C_FIELD(arg0, u8 *, 0x2A78), M2C_FIELD(arg0, u8 *, 0x2A79));
}
