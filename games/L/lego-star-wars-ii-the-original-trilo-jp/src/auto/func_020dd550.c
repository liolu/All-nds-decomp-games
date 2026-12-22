/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020cea44();                                /* extern */
M2C_UNK func_020cea58();                         /* extern */
s32 func_020dd39c();                                /* extern */
M2C_UNK func_020dd3e4(); /* extern */
extern s32 data_0211e980;

void func_020dd550(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020cea44();
    if (func_020dd39c() != 0) {
        func_020dd3e4(data_0211e980 + 0xC4, 0, arg0, 0);
    }
    func_020cea58(temp_r4);
}
