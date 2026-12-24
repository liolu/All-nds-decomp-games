#include "m2c.h"

s32 func_0200263c();                                /* extern */
s32 func_02002670();                                /* extern */
s32 func_02002690();                                /* extern */
s32 func_020026c4();                                /* extern */
s32 func_020026e4();                                /* extern */
s32 func_02002734();                                /* extern */
s32 func_02002774();                                /* extern */
s32 func_020027cc();                                /* extern */

s32 func_0207d084(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = 0;
    if (arg0 == M2C_FIELD((void *) 0x04000008, u16 *, 0)) {
        var_r1 = func_0200263c() + (arg1 << 5);
    } else if (arg0 == M2C_FIELD((void *) 0x04000008, u16 *, 2)) {
        var_r1 = func_02002690() + (arg1 << 5);
    } else if (arg0 == M2C_FIELD((void *) 0x04000008, u16 *, 4)) {
        var_r1 = func_020026e4() + (arg1 << 5);
    } else if (arg0 == M2C_FIELD((void *) 0x04000008, u16 *, 6)) {
        var_r1 = func_02002774() + (arg1 << 5);
    } else if (arg0 == (M2C_FIELD((void *) 0x04000008, u16 *, 0x1000) | 0x80000000)) {
        var_r1 = func_02002670() + (arg1 << 5);
    } else if (arg0 == (M2C_FIELD((void *) 0x0400100A, u16 *, 0) | 0x80000000)) {
        var_r1 = func_020026c4() + (arg1 << 5);
    } else if (arg0 == (M2C_FIELD((void *) 0x0400100A, u16 *, 2) | 0x80000000)) {
        var_r1 = func_02002734() + (arg1 << 5);
    } else if (arg0 == (M2C_FIELD((void *) 0x0400100A, u16 *, 4) | 0x80000000)) {
        var_r1 = func_020027cc() + (arg1 << 5);
    }
    return var_r1;
}
