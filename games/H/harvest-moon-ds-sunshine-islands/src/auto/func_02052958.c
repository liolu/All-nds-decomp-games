#include "m2c.h"

M2C_UNK func_0202b0ec();                    /* extern */
s32 func_0202b824(); /* extern */

void func_02052958(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;
    void *temp_r3;

    temp_r3 = arg1 + (arg2 * 4);
    temp_r0 = func_0202b824(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8),
                            M2C_FIELD(arg1, s32 *, 0xC), (s32) M2C_FIELD(temp_r3, s16 *, 0x10),
                            (s32) M2C_FIELD(temp_r3, s16 *, 0x12), 0);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
    func_0202b0ec(temp_r0, M2C_FIELD(arg0, u8 *, 0x25) + M2C_FIELD(arg1, u8 *, 0x18));
}
