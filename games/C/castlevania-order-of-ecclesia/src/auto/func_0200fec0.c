#include "m2c.h"

M2C_UNK func_02007e40();                         /* extern */
M2C_UNK func_0200820c();                            /* extern */
M2C_UNK func_020085d8();                     /* extern */
s32 func_0200da30();                                /* extern */
M2C_UNK func_0200ffac();            /* extern */

void func_0200fec0(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    func_020085d8(0);
    func_020085d8(1);
    func_020085d8(2);
    func_020085d8(3);
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_0200da30();
        if (var_r0 == 4) {
            do {
                func_02007e40(0xA3A47);
                var_r0 = func_0200da30();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_0200ffac(1, 1);
    }
    func_0200820c();
}
