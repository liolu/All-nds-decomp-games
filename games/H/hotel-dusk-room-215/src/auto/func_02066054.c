#include "m2c.h"

M2C_UNK func_02066390();                      /* extern */
u16 func_020c0a84();                                /* extern */
M2C_UNK func_020c5468();                            /* extern */
M2C_UNK func_020caea0();                         /* extern */
M2C_UNK func_020caeb0();                         /* extern */
s32 func_020caf00();                                /* extern */
s32 func_020cb594();                             /* extern */
s32 func_020cb6dc();                                /* extern */
s32 func_020cb704();                                /* extern */
M2C_UNK func_020cba40();                            /* extern */

void func_02066054(void *arg0) {
    func_020cba40();
    func_020c5468();
    M2C_FIELD(arg0, u16 *, 0x11A) = func_020c0a84();
    func_020caeb0(M2C_FIELD(arg0, u16 *, 0x11A));
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    if (func_020cb594(0x1202) == 0) {
        M2C_FIELD(arg0, s32 *, 0x10C) = func_020caf00();
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = func_020cb6dc();
    M2C_FIELD(arg0, s32 *, 0x120) = func_020cb704();
    func_02066390(arg0);
    func_020caea0(M2C_FIELD(arg0, u16 *, 0x11A));
}
