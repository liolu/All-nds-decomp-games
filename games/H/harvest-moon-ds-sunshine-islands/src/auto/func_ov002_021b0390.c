#include "m2c.h"

M2C_UNK func_ov002_021b0d20();                      /* extern */
extern s32 data_020ec870;

void func_ov002_021b0390(void *arg0) {
    void **temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        func_ov002_021b0d20();
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x38);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0xC)(temp_r0, data_020ec870);
}
