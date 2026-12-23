/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02040444();                                /* extern */
M2C_UNK func_02040bc8();                    /* extern */
extern M2C_UNK data_020c384c;

void func_02040b8c(s32 arg0) {
    if (arg0 != 0) {
        if (func_02040444() == -1) {
            if (M2C_FIELD(&data_020c384c, u8 *, 0x1C) != 0) {
                func_02040bc8(arg0, 1);
            }
        } else if (M2C_FIELD(&data_020c384c, u8 *, 0x1C) == 0) {
            func_02040bc8(arg0, 0);
        }
    }
}
