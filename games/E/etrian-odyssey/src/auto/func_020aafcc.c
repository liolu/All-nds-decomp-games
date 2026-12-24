#include "m2c.h"

M2C_UNK func_020153e4(M2C_UNK);                     /* extern */
s32 func_0201f71c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0203c2c8(s32);                             /* extern */
s32 func_02088af4(void *);                          /* extern */
M2C_UNK func_020890cc(s32, M2C_UNK);                /* extern */
M2C_UNK func_0209b420(void *, void *, void *, M2C_UNK); /* extern */
s32 func_0209b6e0(s32, s32);                        /* extern */

void func_020aafcc(void *arg0) {
    if (func_0203c2c8(arg0 + 0x21C) != 0) {
        func_020153e4(4);
        func_0209b420(arg0 + 0x200, arg0 + 0x21C, arg0 + 0x238, 1);
    }
    if (func_0201f71c(0, 1) != 0) {
        if (func_0209b6e0(arg0 + 0x200, arg0 + 0x21C) != 0) {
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
    func_0209b420(arg0 + 0xC, arg0 + 0x64, arg0 + 0x80 + (M2C_FIELD(arg0, s32 *, 0x6C) * 4), 1);
    func_0209b420(arg0 + 0x200, arg0 + 0x21C, arg0 + 0x238, 0);
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
}
