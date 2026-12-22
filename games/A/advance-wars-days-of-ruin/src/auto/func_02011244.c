#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
M2C_UNK func_02009e40();            /* extern */
s32 func_02011450();                                /* extern */
s32 func_020114b4();                /* extern */
M2C_UNK func_020118f4();                            /* extern */
extern M2C_UNK data_02130660;

s32 func_02011244(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0200751c();
    if (func_02011450() != 0) {
        func_02007530(temp_r4);
        return 3;
    }
    temp_r0 = func_020114b4(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020118f4();
    func_02009e40(0xA, 0);
    M2C_FIELD(&data_02130660, s32 *, 4) = 0;
    M2C_FIELD(&data_02130660, s16 *, 0) = 0;
    func_02007530(temp_r4);
    return 0;
}
