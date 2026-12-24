/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200fda0();         /* extern */
extern M2C_UNK data_0217be40;

void func_ov172_02236414(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x150);
    if (temp_r1 != 0xFF) {
        func_0200fda0(&data_0217be40, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x150) = 0xFF;
    }
}
