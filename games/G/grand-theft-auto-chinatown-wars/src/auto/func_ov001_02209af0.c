/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
extern u8 data_ov001_0221d8b4;
extern M2C_UNK func_ov001_02209a7c;

void func_ov001_02209af0(void) {
    data_ov001_0221d8b4 += 1;
    if ((u32) data_ov001_0221d8b4 >= 0x78U) {
        func_ov001_02206ee4(&func_ov001_02209a7c);
    }
}
