/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov105_02226784();       /* extern */
M2C_UNK func_ov105_022267f8();       /* extern */
M2C_UNK func_ov105_0222686c();      /* extern */
extern u8 data_ov105_0222d4a0;

void func_ov105_02226744(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x197) == 0) {
        func_ov105_02226784(arg0 + 0xF0, 1, data_ov105_0222d4a0);
        func_ov105_022267f8(arg0 + 0xF0, 1, data_ov105_0222d4a0);
        func_ov105_0222686c(arg0 + 0xF0, 1, 1);
    }
}
