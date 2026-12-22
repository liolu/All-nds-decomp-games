#include "m2c.h"

M2C_UNK func_020024b4();                            /* extern */

void func_0201e160(void *arg0, s32 arg1, s8 arg2, s32 arg3) {
    s32 temp_r0;

    func_020024b4();
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((arg3 * 0x14) + arg1);
    M2C_FIELD(arg0, s8 *, 0x10) = arg2;
    temp_r0                     = M2C_FIELD(arg0, s32 *, 0xC);
    if (arg2 & 0xFF) {
        M2C_FIELD(arg0, void **, 4)                        = (void *) M2C_FIELD(temp_r0, void **, 4);
        M2C_FIELD(arg0, s32 *, 8)                          = (s32) M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC), void **, 4) = arg0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 8) = arg0;
        return;
    }
    M2C_FIELD(arg0, void **, 4)                      = (void *) temp_r0;
    M2C_FIELD(arg0, s32 *, 8)                        = (s32) M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC), s32 *, 8);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC), s32 *, 8) = (s32) arg0;
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 8), void **, 4) = arg0;
}
