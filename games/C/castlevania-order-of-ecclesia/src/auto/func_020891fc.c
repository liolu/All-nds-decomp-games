#include "m2c.h"

M2C_UNK func_02083c78();                            /* extern */
M2C_UNK func_02085280();                     /* extern */
M2C_UNK func_020852c4();                         /* extern */

void func_020891fc(s32 arg0) {
    s32 var_r5;
    s32 var_r5_2;

    func_02083c78();
    func_020852c4(arg0);
    func_02085280(0xE6);
    func_020852c4(0x405);
    func_020852c4(0x405);
    var_r5 = 0;
    do {
        func_020852c4(0x405);
        var_r5 += 1;
    } while (var_r5 < 4);
    func_020852c4(0x424);
    func_020852c4(0x405);
    func_020852c4(0x405);
    func_020852c4(0x405);
    var_r5_2 = 0;
    do {
        func_020852c4(0x405);
        var_r5_2 += 1;
    } while (var_r5_2 < 8);
    func_020852c4(0x425);
}
