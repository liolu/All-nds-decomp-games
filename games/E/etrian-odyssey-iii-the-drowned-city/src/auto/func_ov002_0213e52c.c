/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d1d0(); /* extern */
void *func_ov002_0213e45c();                        /* extern */

void func_ov002_0213e52c(s32 arg0, void *arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                      = func_ov002_0213e45c();
    M2C_FIELD(temp_r0, s32 *, 0) = 4;
    func_0201d1d0(M2C_FIELD(temp_r0, s32 *, 4), -1, 1, 0, arg1 + 8);
    M2C_FIELD(temp_r0, s32 *, 8)    = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 0xC)  = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r0, s32 *, 0x1C) = arg2;
}
