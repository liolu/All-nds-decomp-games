/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0210dc6c();                /* extern */
M2C_UNK func_0210dce0();                /* extern */
M2C_UNK func_02138960(); /* extern */

void func_02114368(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r2;

    temp_r0 = M2C_FIELD(arg0, void **, 0);
    if (temp_r0 == NULL) {
        return;
    }
    func_0210dc6c(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(temp_r0, s16 *, 0), M2C_FIELD(temp_r0, s8 *, 2));
    func_02138960(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0), 0xE7, 5, arg0 + 4);
    M2C_FIELD(arg0, u8 *, 0x12) = (u8) (M2C_FIELD(arg0, u8 *, 0x12) | 1);
    M2C_FIELD(arg0, s8 *, 0x10) = 2;
    M2C_FIELD(arg0, s32 *, 4)   = arg1;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0) == 0x189) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (arg2 + 0x400);
    } else {
        M2C_FIELD(arg0, s32 *, 8) = arg2;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0x1400;
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E) = 0;
    M2C_FIELD(arg0, s8 *, 0x20) = -1;
    M2C_FIELD(arg0, s8 *, 0x1F) = 0;
    M2C_FIELD(arg0, s8 *, 0x21) = -1;
    temp_r2                     = M2C_FIELD(arg0, void **, 0);
    func_0210dce0(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(temp_r2, s16 *, 0), M2C_FIELD(temp_r2, s8 *, 2));
}
