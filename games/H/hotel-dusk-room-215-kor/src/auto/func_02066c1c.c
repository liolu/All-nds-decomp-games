#include "m2c.h"

M2C_UNK func_02066f58();                      /* extern */
u16 func_020c1670();                                /* extern */
M2C_UNK func_020c4fa8();                            /* extern */
M2C_UNK func_020ca57c();                         /* extern */
M2C_UNK func_020ca56c();                         /* extern */
s32 func_020ca520();                                /* extern */
s32 func_020cac14();                             /* extern */
s32 func_020cac00();                                /* extern */
s32 func_020cabd8();                                /* extern */
M2C_UNK func_020cb3dc();                            /* extern */

void func_02066c1c(void *arg0) {
    func_020cb3dc();
    func_020c4fa8();
    M2C_FIELD(arg0, u16 *, 0x11A) = func_020c1670();
    func_020ca56c(M2C_FIELD(arg0, u16 *, 0x11A));
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    if (func_020cac14(0x1202) == 0) {
        M2C_FIELD(arg0, s32 *, 0x10C) = func_020ca520();
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = func_020cac00();
    M2C_FIELD(arg0, s32 *, 0x120) = func_020cabd8();
    func_02066f58(arg0);
    func_020ca57c(M2C_FIELD(arg0, u16 *, 0x11A));
}
