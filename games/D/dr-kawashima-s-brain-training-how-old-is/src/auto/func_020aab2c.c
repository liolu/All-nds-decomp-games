/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020b676c();                                /* extern */
s32 func_020b739c();                                /* extern */
s32 func_020b7510();                                /* extern */

s32 func_020aab2c(void *arg0) {
    if (arg0 == NULL) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 2;
    }
    if (func_020b676c() != 0) {
        return 3;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x1C) != 0) && (func_020b739c() == 0)) {
        return 6;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 0x10) < (s32) M2C_FIELD(arg0, s16 *, 0x12)) {
        return 7;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x18) != 0) && (func_020b7510() == 0)) {
        return 5;
    }
    return 0;
}
