#include "m2c.h"

void *func_0208c3c0();                              /* extern */
M2C_UNK func_0208c8c8();                    /* extern */
s32 func_020920e8();                             /* extern */
extern M2C_UNK data_0226eae8;

s32 func_020850f8(s32 arg0) {
    s32 temp_r0_2;
    s32 temp_r4;
    void *temp_r0;

    temp_r4   = (arg0 * 0x18) + (s32) &data_0226eae8;
    temp_r0_2 = (s32) (M2C_FIELD(temp_r4, s32 *, 8) << 0x16) >> 0x1A;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    if (M2C_FIELD(temp_r4, u8 *, 0x10) == M2C_FIELD((func_0208c3c0() + arg0), u8 *, 0x194)) {
        M2C_FIELD(func_0208c3c0(), s32 *, 0x1E0) = 1;
    }
    M2C_FIELD(temp_r4, s32 *, 8) =
        (s32) ((M2C_FIELD(temp_r4, s32 *, 8) & ~0xFC00) | (u16) (func_020920e8(temp_r4 + 8) << 0xA));
    M2C_FIELD(func_0208c3c0(), s32 *, 0x1E0) = 0;
    func_0208c8c8(arg0, temp_r4 + 8);
    temp_r0                         = func_0208c3c0() + arg0;
    M2C_FIELD(temp_r0, u8 *, 0x194) = (u8) M2C_FIELD(temp_r4, u8 *, 0x10);
    return (s32) temp_r0;
}
