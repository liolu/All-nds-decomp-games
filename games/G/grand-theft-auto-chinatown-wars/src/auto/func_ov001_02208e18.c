/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
extern u8 data_ov001_0221d89c;
extern M2C_UNK func_ov001_02208dac;

void func_ov001_02208e18(void) {
    data_ov001_0221d89c += 1;
    if ((u32) data_ov001_0221d89c >= 0x78U) {
        func_ov001_02206ee4(&func_ov001_02208dac);
    }
}
