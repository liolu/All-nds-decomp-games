#include "m2c.h"

M2C_UNK func_ov002_020e7758(); /* extern */

void func_ov002_020e70e8(void *arg0) {
    void **temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x18) != 1) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xA58) = 0;
    M2C_FIELD(arg0, s8 *, 0xA59) = 0;
    func_ov002_020e7758(arg0, 1, 1, 1);
    M2C_FIELD(arg0, s8 *, 0xA59) = 0;
    temp_r0                      = M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), void ***, 0x24);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x10)(temp_r0, 0x48);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}
