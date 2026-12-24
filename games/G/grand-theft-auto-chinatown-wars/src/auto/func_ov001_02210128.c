/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021348d4();            /* extern */
M2C_UNK func_02135d74();                 /* extern */
extern void *data_ov001_0221d910;

void func_ov001_02210128(void) {
    if (M2C_FIELD(data_ov001_0221d910, u8 *, 0x604) != 0) {
        func_02135d74(data_ov001_0221d910 + 4, 0x600);
        func_021348d4(data_ov001_0221d910 + 4, 0, 0x600);
        M2C_FIELD(data_ov001_0221d910, u8 *, 0x604) = 0U;
    }
}
