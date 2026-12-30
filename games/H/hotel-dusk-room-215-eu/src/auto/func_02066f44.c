#include "m2c.h"

M2C_UNK func_02067280();                      /* extern */
u16 func_020c2b28();                                /* extern */
M2C_UNK func_020c7610();                            /* extern */
M2C_UNK func_020cd048();                         /* extern */
M2C_UNK func_020cd058();                         /* extern */
s32 func_020cd0a8();                                /* extern */
s32 func_020cd73c();                             /* extern */
s32 func_020cd884();                                /* extern */
s32 func_020cd8ac();                                /* extern */
M2C_UNK func_020cdbe8();                            /* extern */

void func_02066f44(void *arg0) {
    func_020cdbe8();
    func_020c7610();
    M2C_FIELD(arg0, u16 *, 0x11A) = func_020c2b28();
    func_020cd058(M2C_FIELD(arg0, u16 *, 0x11A));
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    if (func_020cd73c(0x1202) == 0) {
        M2C_FIELD(arg0, s32 *, 0x10C) = func_020cd0a8();
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = func_020cd884();
    M2C_FIELD(arg0, s32 *, 0x120) = func_020cd8ac();
    func_02067280(arg0);
    func_020cd048(M2C_FIELD(arg0, u16 *, 0x11A));
}
