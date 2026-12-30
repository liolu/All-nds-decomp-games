#include "m2c.h"

s32 func_02004ed8();                         /* extern */
M2C_UNK func_02078c5c();                      /* extern */
M2C_UNK func_02079288();                 /* extern */
M2C_UNK func_020795ec();                      /* extern */

s32 func_0207878c(void *arg0) {
    s32 temp_r0;

    temp_r0                      = func_02004ed8(0x18000);
    M2C_FIELD(arg0, s32 *, 0xC)  = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r0 + 0xC000);
    func_02078c5c(arg0);
    M2C_FIELD(arg0, s8 *, 0x15)  = 0;
    M2C_FIELD(arg0, s8 *, 0x16)  = 0;
    M2C_FIELD(arg0, s16 *, 4)    = 2;
    M2C_FIELD(arg0, s16 *, 0x1E) = 2;
    M2C_FIELD(arg0, s16 *, 0x1C) = -1;
    M2C_FIELD(arg0, s8 *, 0x5B3) = 0;
    func_02079288(arg0, M2C_FIELD(arg0, s16 *, 0x18));
    func_020795ec(arg0);
    M2C_FIELD(arg0, u16 *, 0x5B4) = 0xFFFF;
    return 1;
}
