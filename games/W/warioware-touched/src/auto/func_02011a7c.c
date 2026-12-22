/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02011598();                      /* extern */

void func_02011a7c(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 == M2C_FIELD(arg0, s32 *, 4)) && (arg2 == 0)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x24)  = 0;
    M2C_FIELD(arg0, s8 *, 0x25)  = 0;
    M2C_FIELD(arg0, u16 *, 0x18) = 0U;
    M2C_FIELD(arg0, u16 *, 0x1A) = 0U;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    M2C_FIELD(arg0, s8 *, 0x28)  = 1;
    func_02011598(arg0);
    M2C_FIELD(arg0, s8 *, 0x28)  = 0;
    M2C_FIELD(arg0, u16 *, 0x18) = (u16) M2C_FIELD(arg0, u16 *, 0x1A);
}
