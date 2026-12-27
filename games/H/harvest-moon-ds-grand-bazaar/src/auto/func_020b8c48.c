#include "m2c.h"

M2C_UNK func_020b8d34();            /* extern */
M2C_UNK func_020c3d94();                     /* extern */
M2C_UNK func_020c6b18();                         /* extern */
M2C_UNK func_020c6ee4();                            /* extern */
s32 func_020ca220();                                /* extern */

void func_020b8c48(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    func_020c3d94(0);
    func_020c3d94(1);
    func_020c3d94(2);
    func_020c3d94(3);
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_020ca220();
        if (var_r0 == 4) {
            do {
                func_020c6b18(0xA3A47);
                var_r0 = func_020ca220();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_020b8d34(1, 1);
    }
    func_020c6ee4();
}
