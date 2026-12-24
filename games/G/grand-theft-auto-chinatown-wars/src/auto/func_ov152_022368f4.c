/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov152_022367fc();           /* extern */
M2C_UNK func_ov152_02236934();                /* extern */

void func_ov152_022368f4(void *arg0, u8 arg1) {
    if ((arg1 == 0) && (M2C_FIELD(arg0, u8 *, 0x160) != 0)) {
        func_ov152_022367fc(arg0, 0);
    }
    if ((arg1 != 0) && (M2C_FIELD(arg0, u8 *, 0x160) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x162) = 0;
    }
    if (arg1 == 0) {
        func_ov152_02236934(arg0);
    }
    M2C_FIELD(arg0, u8 *, 0x160) = arg1;
}
