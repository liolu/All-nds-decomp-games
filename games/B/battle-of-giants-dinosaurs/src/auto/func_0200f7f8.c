/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0200f7f8(void *arg0) {
    void **temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x9D) != 0) {
        temp_r0 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xB0) * 4)), void ***, 0xA0);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x24)(temp_r0, 1);
    }
}
