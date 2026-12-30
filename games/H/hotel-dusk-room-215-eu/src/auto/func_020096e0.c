#include "m2c.h"

M2C_UNK func_020c54f4();                            /* extern */
M2C_UNK func_020cabec();                      /* extern */
s32 func_020cad34();                                /* extern */

void func_020096e0(void *arg0) {
    if (func_020cad34() == 0) {
        func_020c54f4();
    }
    func_020cabec(arg0);
    M2C_FIELD(arg0, s16 *, 8)    = 0;
    M2C_FIELD(arg0, s16 *, 0xA)  = 0;
    M2C_FIELD(arg0, s16 *, 0xC)  = 0;
    M2C_FIELD(arg0, s16 *, 0xE)  = 3;
    M2C_FIELD(arg0, s8 *, 0x10)  = 0;
    M2C_FIELD(arg0, s8 *, 0x11)  = 1;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s16 *, 0x1A) = 2;
}
