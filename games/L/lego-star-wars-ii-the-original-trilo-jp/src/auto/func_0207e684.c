/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02064f78(); /* extern */
M2C_UNK func_020654bc(); /* extern */
M2C_UNK func_02065568();                    /* extern */
s32 func_02065ad8();                         /* extern */
M2C_UNK func_0207e774();                      /* extern */
s32 func_0207e884();                                /* extern */
s32 func_020b90d4();                /* extern */
M2C_UNK func_020b91cc();                         /* extern */
s32 func_020b9468();                             /* extern */

s32 func_0207e684(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0207e884();
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + temp_r0);
        func_020654bc(M2C_FIELD(arg0, s32 *, 8), 2, 0xA, 0x1E);
        func_020654bc(M2C_FIELD(arg0, s32 *, 8), 2, 0xB, 0x1E);
        func_020654bc(M2C_FIELD(arg0, s32 *, 8), 2, 0xC, 0x1E);
        func_02065568(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x30));
        M2C_FIELD(arg0, s32 *, 0x2C) = func_02064f78(M2C_FIELD(arg0, s32 *, 8), 0xF0, 0x80, 0x55, func_02065ad8(0x15C), 1);
        if (func_020b9468(M2C_FIELD(arg0, s32 *, 0x44)) == 0) {
            M2C_FIELD(arg0, s32 *, 0x44) = func_020b90d4(0x1A, 0);
        }
        func_0207e774(arg0);
        return 1;
    }
    if (func_020b9468(M2C_FIELD(arg0, s32 *, 0x44)) != 0) {
        func_020b91cc(M2C_FIELD(arg0, s32 *, 0x44));
    }
    return 0;
}
