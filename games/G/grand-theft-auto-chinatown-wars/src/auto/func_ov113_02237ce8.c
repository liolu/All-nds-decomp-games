/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201a6b8();                                /* extern */
M2C_UNK func_0201a970();                    /* extern */
M2C_UNK func_0201aa88();                            /* extern */
extern M2C_UNK data_021e1b3c;

void func_ov113_02237ce8(s32 arg0) {
    if (M2C_FIELD(&data_021e1b3c, s32 *, 0x40) == 1) {
        func_0201a6b8();
        func_0201aa88();
        func_0201a970(func_0201a6b8(), arg0);
    }
}
