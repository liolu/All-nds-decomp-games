/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_ov040_022211bc();                /* extern */
s32 func_ov040_022213ac();                          /* extern */

void func_ov040_02221378(void *arg0) {
    if (func_ov040_022213ac() == 0) {
        func_020af454(arg0);
        M2C_FIELD(arg0, s8 *, 0x3C) = 0;
        M2C_FIELD(arg0, s8 *, 0x3E) = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x3F) == 0) {
        func_ov040_022211bc(arg0);
    }
}
