/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213494c();               /* extern */
M2C_UNK func_02134988();               /* extern */
M2C_UNK func_02135d74();                    /* extern */
extern void *data_ov001_0221d960;

void func_ov001_02215194(s32 arg0, u8 *arg1) {
    if (*arg1 != 0) {
        if (arg1 == (data_ov001_0221d960 + 0x67C)) {
            func_02135d74(M2C_FIELD(data_ov001_0221d960, s32 *, 0x638), 0x6000);
            func_0213494c(M2C_FIELD(data_ov001_0221d960, s32 *, 0x638), 0, 0x6000);
        } else {
            func_02135d74(M2C_FIELD(data_ov001_0221d960, s32 *, 0x668), 0x3000);
            func_02134988(M2C_FIELD(data_ov001_0221d960, s32 *, 0x668), 0x3000, 0x3000);
        }
        *arg1 = 0;
    }
}
