/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0206b5c0();                                /* extern */

s32 func_0207d4c0(void *arg0, void *arg1) {
    if (func_0206b5c0() == 0) {
        if (M2C_FIELD(arg0, s16 *, 0x48) == 0) {
            M2C_FIELD(arg1, s8 *, 0) = 0x3E;
        } else {
            M2C_FIELD(arg1, s8 *, 0) = 0x3D;
            M2C_FIELD(arg1, s8 *, 1) = 0x11;
            M2C_FIELD(arg1, s8 *, 2) = 0x76;
        }
    } else {
        M2C_FIELD(arg1, s8 *, 0) = 0x34;
    }
    return 1;
}
