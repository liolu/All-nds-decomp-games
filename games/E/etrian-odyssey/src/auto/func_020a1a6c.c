#include "m2c.h"

M2C_UNK func_020153e4(M2C_UNK);                     /* extern */
s32 func_0201f71c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0203c2c8(void *);                          /* extern */
M2C_UNK func_02047418();                            /* extern */
s32 func_02088af4(void *);                          /* extern */
M2C_UNK func_020890cc(s32, M2C_UNK);                /* extern */
M2C_UNK func_0209b420(void *, void *, void *, M2C_UNK); /* extern */
s32 func_0209b6e0(void *, void *);                  /* extern */

void func_020a1a6c(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x6C) == 0) && (M2C_FIELD(arg0, u8 *, 4) == 1)) {
        if (func_0203c2c8(arg0 + 0x40) != 0) {
            func_020153e4(4);
            func_0209b420(arg0 + 0xC, arg0 + 0x40, arg0 + 0x5C, 1);
            return;
        }
        if (func_0201f71c(0, 1) != 0) {
            if (func_0209b6e0(arg0 + 0xC, arg0 + 0x40) != 0) {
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
        func_02047418();
        M2C_FIELD(arg0, u8 *, 4)  = 6U;
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
