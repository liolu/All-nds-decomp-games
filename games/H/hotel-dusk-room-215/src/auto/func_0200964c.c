#include "m2c.h"

M2C_UNK func_020c334c();                            /* extern */
M2C_UNK func_020c8a44();                      /* extern */
s32 func_020c8b8c();                                /* extern */

void func_0200964c(void *arg0) {
    if (func_020c8b8c() == 0) {
        func_020c334c();
    }
    func_020c8a44(arg0);
    M2C_FIELD(arg0, s16 *, 8)    = 0;
    M2C_FIELD(arg0, s16 *, 0xA)  = 0;
    M2C_FIELD(arg0, s16 *, 0xC)  = 0;
    M2C_FIELD(arg0, s16 *, 0xE)  = 3;
    M2C_FIELD(arg0, s8 *, 0x10)  = 0;
    M2C_FIELD(arg0, s8 *, 0x11)  = 1;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s16 *, 0x1A) = 2;
}
