/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02025bf4();                            /* extern */
s32 func_020266a4();                                /* extern */
s32 func_0204ad94();                       /* extern */
extern M2C_UNK data_02102f60;
extern M2C_UNK data_02103300;

void func_02026cac(void) {
    if ((M2C_FIELD(&data_02102f60, s32 *, 0x1C) == 5) && (func_0204ad94(&data_02103300) != 0)) {
        func_02025bf4();
    }
    if (func_020266a4() == 0) {
        func_02025ba4(0xA);
    }
}
