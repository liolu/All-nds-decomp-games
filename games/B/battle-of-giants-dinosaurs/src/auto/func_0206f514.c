/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8534();               /* extern */
extern s32 data_020ae654;

void func_0206f514(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r1 != 0) {
        func_01ff8534(data_020ae654, temp_r1, M2C_FIELD(arg0, s32 *, 0x14));
    }
}
