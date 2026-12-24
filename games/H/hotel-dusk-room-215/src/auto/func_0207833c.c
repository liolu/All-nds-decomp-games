#include "m2c.h"

s32 func_02004ef0();                         /* extern */
M2C_UNK func_0207880c();                      /* extern */
M2C_UNK func_02078e38();                 /* extern */
M2C_UNK func_0207919c();                      /* extern */

s32 func_0207833c(void *arg0) {
    s32 temp_r0;

    temp_r0                      = func_02004ef0(0x18000);
    M2C_FIELD(arg0, s32 *, 0xC)  = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r0 + 0xC000);
    func_0207880c(arg0);
    M2C_FIELD(arg0, s8 *, 0x15)  = 0;
    M2C_FIELD(arg0, s8 *, 0x16)  = 0;
    M2C_FIELD(arg0, s16 *, 4)    = 2;
    M2C_FIELD(arg0, s16 *, 0x1E) = 2;
    M2C_FIELD(arg0, s16 *, 0x1C) = -1;
    M2C_FIELD(arg0, s8 *, 0x5B3) = 0;
    func_02078e38(arg0, M2C_FIELD(arg0, s16 *, 0x18));
    func_0207919c(arg0);
    M2C_FIELD(arg0, u16 *, 0x5B4) = 0xFFFF;
    return 1;
}
