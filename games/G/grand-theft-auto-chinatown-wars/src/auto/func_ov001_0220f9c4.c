/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
extern u8 data_ov001_0221d904;
extern M2C_UNK func_ov001_0220f950;

void func_ov001_0220f9c4(void) {
    data_ov001_0221d904 += 1;
    if ((u32) data_ov001_0221d904 >= 0x78U) {
        func_ov001_02206ee4(&func_ov001_0220f950);
    }
}
