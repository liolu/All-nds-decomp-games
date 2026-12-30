#include "m2c.h"

M2C_UNK func_02066828();                      /* extern */
u16 func_020c0d70();                                /* extern */
M2C_UNK func_020c5754();                            /* extern */
M2C_UNK func_020cb18c();                         /* extern */
M2C_UNK func_020cb19c();                         /* extern */
s32 func_020cb1ec();                                /* extern */
s32 func_020cb880();                             /* extern */
s32 func_020cb9c8();                                /* extern */
s32 func_020cb9f0();                                /* extern */
M2C_UNK func_020cbd2c();                            /* extern */

void func_020664ec(void *arg0) {
    func_020cbd2c();
    func_020c5754();
    M2C_FIELD(arg0, u16 *, 0x11A) = func_020c0d70();
    func_020cb19c(M2C_FIELD(arg0, u16 *, 0x11A));
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    if (func_020cb880(0x1202) == 0) {
        M2C_FIELD(arg0, s32 *, 0x10C) = func_020cb1ec();
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = func_020cb9c8();
    M2C_FIELD(arg0, s32 *, 0x120) = func_020cb9f0();
    func_02066828(arg0);
    func_020cb18c(M2C_FIELD(arg0, u16 *, 0x11A));
}
