/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0201c22c(M2C_UNK arg0, void *arg1) {
    void **temp_r1;

    temp_r1 = M2C_FIELD(arg1, void ***, 0xA4);
    M2C_FIELD(*temp_r1, M2C_UNK(**)(M2C_UNK, void **, s32), 0x28)(arg0, temp_r1,
                                                                  M2C_FIELD(arg1, s32 *, 0x9C) - M2C_FIELD(arg1, s32 *, 0x94));
}
