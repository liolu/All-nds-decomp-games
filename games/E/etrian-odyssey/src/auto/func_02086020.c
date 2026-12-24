#include "m2c.h"

M2C_UNK func_020153e4(M2C_UNK);                     /* extern */
s32 func_0201f71c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0203c2c8(void *);                          /* extern */
s32 func_02088af4(void *);                          /* extern */
M2C_UNK func_020890cc(s32, M2C_UNK);                /* extern */
M2C_UNK func_0209b420(s32, void *, s32, M2C_UNK);   /* extern */
s32 func_0209b6e0(s32, void *);                     /* extern */

void func_02086020(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 4) != 1) {
        return;
    }
    if (func_0203c2c8(arg0 + 0x28) != 0) {
        func_020153e4(4);
        func_0209b420(M2C_FIELD(arg0, s32 *, 0x10), arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x24), 1);
    }
    if (func_0201f71c(0, 1) != 0) {
        if (func_0209b6e0(M2C_FIELD(arg0, s32 *, 0x10), arg0 + 0x28) != 0) {
            func_020153e4(0);
            func_020890cc(func_02088af4(arg0), 0);
            return;
        }
        func_020153e4(3);
        return;
    }
    if (func_0201f71c(0, 2) == 0) {
        return;
    }
    func_020153e4(2);
    M2C_FIELD(arg0, s16 *, 4)    = 6;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s16 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
