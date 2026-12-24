/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201a6b8();                            /* extern */
M2C_UNK func_0201aa88();                            /* extern */
M2C_UNK func_020515b8(); /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1b3c;

void func_ov113_02237d0c(void) {
    if (M2C_FIELD(&data_021e1b3c, s32 *, 0x40) == 1) {
        func_0201a6b8();
        func_0201aa88();
        func_020515b8(&data_021e1a3c, 2, 0, 0, 0, 0);
    }
}
