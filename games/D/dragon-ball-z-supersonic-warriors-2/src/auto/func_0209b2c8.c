/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
s32 func_020011f8();                         /* extern */
s32 func_02001230();                         /* extern */
M2C_UNK func_0200fca8();                            /* extern */
M2C_UNK func_0208e2f0();                            /* extern */
M2C_UNK func_0208e41c();   /* extern */
M2C_UNK func_0208e584();                            /* extern */
M2C_UNK func_0208e720();   /* extern */
M2C_UNK func_0209b218();                     /* extern */
M2C_UNK func_0209b2a8();                            /* extern */
M2C_UNK func_0209b6bc();                            /* extern */
s32 func_0209b7fc();                                /* extern */
M2C_UNK func_0209bc60();                            /* extern */
M2C_UNK func_0209f90c();                            /* extern */

s32 func_0209b2c8(void) {
    s32 sp0;
    s32 temp_r0;
    s32 var_r6;
    s32 var_r7;

    sp0 = 1;
    func_0208e720(-0x640, 0, 0x64);
    func_0208e41c(-0x640, 0, 0x64);
    VBlankIntrWait();
loop_1:
    func_0209b2a8();
    func_0200fca8();
    func_0208e584();
    func_0208e2f0();
    func_0209b6bc();
    temp_r0 = func_0209b7fc();
    if (temp_r0 != 0) {
        if (temp_r0 == 1) {
            sp0 = 0;
        } else {
            func_0209b218(0);
        }
    } else {
        func_0209bc60();
        if ((func_020011f8(0x200) != 0) && (func_020011f8(0x100) != 0) && (func_020011f8(4) != 0) && (func_020011f8(8) != 0) &&
            (func_020011f8(1) == 0) && (func_020011f8(2) == 0) && (func_020011f8(0x400) == 0) && (func_020011f8(0x800) == 0)) {
            sp0 = 0;
        } else if (func_02001230(1) != 0) {
            func_0209b218(0);
        } else if ((func_020011f8(0x100) == 0) && (func_020011f8(0x200) == 0) && (func_02001230(8) != 0)) {
            func_0209b218(0);
        } else {
            *(s32 *) 0x04000540 = 1;
            func_0209f90c();
            VBlankIntrWait();
            goto loop_1;
        }
    }
    if (sp0 != 0) {
        func_0208e720(0, -0x640, -0xC8);
        func_0208e41c(0, -0x640, -0xC8);
        VBlankIntrWait();
        var_r6 = 0;
        do {
            func_0208e2f0();
            func_0208e584();
            func_0209bc60();
            *(M2C_UNK *) 0x04000540 = 1;
            func_0209f90c();
            VBlankIntrWait();
            var_r6 += 1;
        } while (var_r6 < 0x3C);
    } else {
        func_0208e720(0, -0x640, -0x190);
        func_0208e41c(0, -0x640, -0x190);
        VBlankIntrWait();
        var_r7 = 0;
    loop_26:
        func_0209b2a8();
        func_0208e2f0();
        func_0208e584();
        if ((func_02001230(1) != 0) || (func_02001230(8) != 0)) {
            sp0 = 1;
        } else {
            func_0209bc60();
            *(M2C_UNK *) 0x04000540 = 1;
            func_0209f90c();
            VBlankIntrWait();
            var_r7 += 1;
            if (var_r7 < 6) {
                goto loop_26;
            }
        }
    }
    return sp0;
}
