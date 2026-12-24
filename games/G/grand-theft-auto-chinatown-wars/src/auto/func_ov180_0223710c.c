/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e6fac();       /* extern */
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov180_0223710c(void *arg0) {
    s32 temp_r0;
    void *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0xA9) != 0) {
        temp_r1 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)));
        temp_r0 = *M2C_FIELD(temp_r1, s32 **, 0x19C);
        if (temp_r0 != 0) {
            func_020e6fac(temp_r0, temp_r1, 0, 0);
        }
    }
}
