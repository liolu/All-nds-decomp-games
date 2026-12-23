/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020f8cd8();                      /* extern */

void *func_020ed19c(void *arg0, s32 *arg1, void **arg2) {
    void *temp_r2;

    M2C_FIELD(arg0, s32 *, 0xC)    = 0x1000;
    M2C_FIELD(arg0, s16 *, 0)      = 0;
    M2C_FIELD(arg0, s16 *, 2)      = 0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, void **, 0x10) = (void *) *arg2;
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) *arg1;
    func_020f8cd8(arg0 + 0x18);
    temp_r2                         = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_r2, s32 *, 0xF0) = (s32) ((0x1000U >> 4) | M2C_FIELD(temp_r2, s32 *, 0xF0));
    return arg0;
}
