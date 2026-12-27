#include "m2c.h"

s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
s32 func_0202cda8();                                /* extern */
M2C_UNK func_0202cdf0(); /* extern */
extern s32 data_020f2520;

void func_0202cf54(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0201c04c();
    if (func_0202cda8() != 0) {
        func_0202cdf0(data_020f2520 + 0xC4, 0, arg0, 0);
    }
    func_0201c060(temp_r4);
}
