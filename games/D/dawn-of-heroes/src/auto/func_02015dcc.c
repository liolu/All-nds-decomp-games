/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02015de4();                            /* extern */

void func_02015dcc(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0x12) != 0) && (arg1 != M2C_FIELD(arg0, s32 *, 0x1C))) {
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
        func_02015de4();
    }
}
