#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
s32 func_0201871c();                                /* extern */
M2C_UNK func_02018764(); /* extern */
extern s32 data_02136c80;

void func_020188c8(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0200751c();
    if (func_0201871c() != 0) {
        func_02018764(data_02136c80 + 0xC4, 0, arg0, 0);
    }
    func_02007530(temp_r4);
}
