/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201a6b8();                            /* extern */
M2C_UNK func_0201a9a8();                            /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1b3c;

void func_ov113_02237e1c(void) {
    if (M2C_FIELD(&data_021e1b3c, s32 *, 0x40) == 1) {
        M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s8 *, 0x2D8) = 1;
        func_0201a6b8();
        func_0201a9a8();
    }
}
