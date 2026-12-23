/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 func_020064b0();                            /* extern */
u16 func_02006600();                           /* extern */
extern M2C_UNK data_02139aa8;

void *func_02006be8(void *arg0, s32 *arg1, s32 arg2) {
    M2C_UNK sp0;
    u16 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02139aa8;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg2;
    M2C_FIELD(&sp0, u16 *, 0)      = func_02006600(arg1);
    temp_r0                        = M2C_FIELD(&sp0, u16 *, 0);
    M2C_FIELD(&sp0, u16 *, 2)      = temp_r0;
    M2C_FIELD(arg0, u16 *, 0x20)   = temp_r0;
    M2C_FIELD(arg0, s8 *, 0x22)    = func_020064b0(arg1);
    M2C_FIELD(arg0, s32 *, 0x24)   = (s32) *arg1;
    return arg0;
}
