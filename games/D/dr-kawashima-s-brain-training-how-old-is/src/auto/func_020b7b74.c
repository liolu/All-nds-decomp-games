/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020b7b3c();                                /* extern */
s32 func_020c35f4();                                /* extern */
s32 func_020c41bc();                                /* extern */

s32 func_020b7b74(void *arg0) {
    if (arg0 == NULL) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 2;
    }
    if (func_020c35f4() != 0) {
        return 3;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x1C) != 0) && (func_020c41bc() == 0)) {
        return 6;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 0x10) < (s32) M2C_FIELD(arg0, s16 *, 0x12)) {
        return 7;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x18) != 0) && (func_020b7b3c() == 0)) {
        return 5;
    }
    return 0;
}
