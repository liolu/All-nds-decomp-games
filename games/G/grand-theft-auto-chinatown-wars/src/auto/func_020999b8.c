/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200cd0c();                            /* extern */

void *func_020999b8(void *arg0, s32 arg1) {
    void *temp_r1;

    func_0200cd0c();
    temp_r1                        = arg0 + 0x24;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(temp_r1, s32 *, 4)   = 0;
    M2C_FIELD(temp_r1, s32 *, 8)   = 0;
    M2C_FIELD(temp_r1, s16 *, 0xC) = 0;
    M2C_FIELD(temp_r1, s8 *, 0xE)  = 0;
    M2C_FIELD(temp_r1, s8 *, 0xF)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8)  = arg1;
    return arg0;
}
