#include "m2c.h"

M2C_UNK func_02001830(); /* extern */
s32 func_0200235c();                                /* extern */
M2C_UNK func_0200bbc0();                /* extern */
s32 func_0200c280();                             /* extern */
M2C_UNK func_02043e90();       /* extern */
extern M2C_UNK data_0205915c;
extern M2C_UNK func_0200bea8;

s32 func_0200c058(s32 arg0) {
    s32 var_r0;

    if (func_0200235c() == 0xA) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 0;
    }
    if (func_0200c280(arg0) != 0) {
        return 0;
    }
    func_02043e90(arg0 + 0x3C, 0, 0xE00);
    func_02001830(&func_0200bea8, &data_0205915c, 0);
    func_0200bbc0(arg0, 6);
    return 1;
}
