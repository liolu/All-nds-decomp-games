/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0206b5c0();                                /* extern */

s32 func_020a67b8(void *arg0, void *arg1) {
    if (func_0206b5c0() == 0) {
        if (M2C_FIELD(arg0, s16 *, 0x48) == 0) {
            M2C_FIELD(arg1, s8 *, 0) = 0x3E;
        } else {
            M2C_FIELD(arg1, s8 *, 0) = 0x3D;
            M2C_FIELD(arg1, s8 *, 1) = 0x45;
            if (M2C_FIELD(arg0, u16 *, 8) == 0x7D) {
                if (M2C_FIELD(arg0, s16 *, 0x48) != 0x100) {
                    M2C_FIELD(arg1, s8 *, 2) = 1;
                } else {
                    M2C_FIELD(arg1, s8 *, 2) = 6;
                }
            }
        }
    } else {
        M2C_FIELD(arg1, s8 *, 0) = 0x34;
    }
    return 1;
}
