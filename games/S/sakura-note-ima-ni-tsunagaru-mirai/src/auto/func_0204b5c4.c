#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202efb0();    /* extern */
extern M2C_UNK data_020b0580;

s32 func_0204b5c4(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0202abf8(arg0, 0);
    func_0202efb0(&data_020b0580, temp_r4, 0xFFFF, func_0202abf8(arg0, 1));
    return 1;
}
