/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000b9c();                   /* extern */
s32 func_0206c2f4();                             /* extern */
M2C_UNK func_0206c8dc();                         /* extern */
s32 func_0206caac();                                /* extern */
M2C_UNK func_0206d7b8(); /* extern */
extern M2C_UNK _SDK_NintendoDwc;
extern M2C_UNK func_020623d0;
extern M2C_UNK func_020623dc;
extern M2C_UNK func_020623f0;
extern M2C_UNK func_02062400;

s32 func_0205e948(s32 arg0) {
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;

    var_r4_2 = 0;
    func_02000b9c(&_SDK_NintendoDwc);
    temp_r6 = func_0206c2f4(arg0);
    if (func_0206caac() != 0) {
        func_0206c8dc(arg0);
        var_r4_2 = 1;
    }
    if (temp_r6 < 0) {
        if (var_r4_2 != 0) {
            var_r4 = 2;
        } else {
            var_r4 = 3;
        }
    } else if (var_r4_2 != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_0206d7b8(&func_020623d0, &func_020623f0, &func_020623dc, &func_02062400);
    return var_r4;
}
