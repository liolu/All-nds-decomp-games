/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
extern u8 data_ov001_0221d8e0;
extern M2C_UNK func_ov001_0220dd68;

void func_ov001_0220dddc(void) {
    data_ov001_0221d8e0 += 1;
    if ((u32) data_ov001_0221d8e0 >= 0x78U) {
        func_ov001_02206ee4(&func_ov001_0220dd68);
    }
}
