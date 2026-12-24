/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a22f4();                       /* extern */
M2C_UNK func_020be2d0();        /* extern */
extern M2C_UNK data_021ebfe9;

s32 func_ov084_02220f28(void) {
    M2C_UNK sp0;
    s32 temp_r0;

    func_020be2d0(&sp0, &data_021ebfe9);
    temp_r0 = func_020a22f4(&sp0);
    if ((temp_r0 < 0xA) || (temp_r0 > 0xE)) {
        return 0;
    }
    return 1;
}
