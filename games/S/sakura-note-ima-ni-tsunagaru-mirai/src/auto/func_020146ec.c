#include "m2c.h"

s32 func_02014688();       /* extern */
extern M2C_UNK (*data_02092e40)();
extern M2C_UNK func_0201430c;

s32 func_020146ec(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02014688(arg0, &func_0201430c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    data_02092e40();
    return sp0;
}
