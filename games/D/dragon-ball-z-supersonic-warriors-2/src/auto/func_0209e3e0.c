/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
s32 func_02001230();                         /* extern */
M2C_UNK func_0208e2f0();                            /* extern */
M2C_UNK func_0208e41c();   /* extern */
M2C_UNK func_0208e584();                            /* extern */
M2C_UNK func_0208e720();   /* extern */
M2C_UNK func_0209e378();                            /* extern */
M2C_UNK func_0209e3c0();                            /* extern */
M2C_UNK func_0209e728();                            /* extern */
M2C_UNK func_0209e9c8();                            /* extern */
M2C_UNK func_0209f90c();                            /* extern */
M2C_UNK func_020aae88();                            /* extern */

s32 func_0209e3e0(void) {
    s32 var_r10;
    s32 var_r6;

    func_0208e720(-0x640, 0, 0x64);
    func_0208e41c(-0x640, 0, 0x64);
    func_0209e728();
    func_0209e9c8();
    VBlankIntrWait();
    var_r10 = 0;
loop_1:
    func_0209e3c0();
    func_0208e2f0();
    func_0208e584();
    func_0209e378();
    if (((func_02001230(1) == 0) && (func_02001230(2) == 0) && (func_02001230(0x800) == 0) && (func_02001230(0x400) == 0) &&
         (func_02001230(8) == 0)) ||
        (var_r10 <= 0x10)) {
        *(s32 *) 0x04000540 = 1;
        func_0209f90c();
        VBlankIntrWait();
        var_r10 += 1;
        if (var_r10 < 0x258) {
            goto loop_1;
        }
    }
    func_020aae88();
    func_0208e720(0, -0x640, -0x64);
    func_0208e41c(0, -0x640, -0x64);
    var_r6 = 0;
    do {
        func_0208e2f0();
        func_0208e584();
        *(M2C_UNK *) 0x04000540 = 1;
        func_0209f90c();
        VBlankIntrWait();
        var_r6 += 1;
    } while (var_r6 < 0x12);
    return 1;
}
