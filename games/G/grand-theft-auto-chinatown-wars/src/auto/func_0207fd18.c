/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02074084();
void func_0207fd18(void *arg0) {
    void **temp_r0;
    void **temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0x20) == 7) {
        temp_r1 = *M2C_FIELD(arg0, void ****, 0x24);
        if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, u8 *, 0x4C) != 0)) {
            func_02074084((s32) arg0, (s32) temp_r1);
            temp_r0 = *M2C_FIELD(arg0, void ****, 0x24);
            M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, void *), 0x28)(temp_r0, arg0 + 0x30);
        }
        M2C_FIELD(arg0, s32 *, 0x20) = 5;
    }
}
