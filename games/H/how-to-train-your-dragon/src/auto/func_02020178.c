/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02020178(M2C_UNK arg0, void *arg1) {
    void **temp_r1;

    temp_r1 = M2C_FIELD(arg1, void ***, 0x88);
    M2C_FIELD(*temp_r1, M2C_UNK(**)(M2C_UNK, void **, s32), 0x28)(arg0, temp_r1,
                                                                  M2C_FIELD(arg1, s32 *, 0x80) - M2C_FIELD(arg1, s32 *, 0x78));
}
