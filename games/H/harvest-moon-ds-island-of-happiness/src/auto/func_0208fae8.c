#include "m2c.h"

M2C_UNK func_0203e4dc();                    /* extern */
s32 func_0203e9c0();    /* extern */

void func_0208fae8(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;
    void *temp_r2;

    temp_r2 = arg1 + (arg2 * 4);
    temp_r0 = func_0203e9c0(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8),
                            M2C_FIELD(arg1, s32 *, 0xC), (s32) M2C_FIELD(temp_r2, s16 *, 0x10),
                            (s32) M2C_FIELD(temp_r2, s16 *, 0x12));
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
    func_0203e4dc(temp_r0, M2C_FIELD(arg0, u8 *, 0x25) + M2C_FIELD(arg1, u8 *, 0x18));
}
