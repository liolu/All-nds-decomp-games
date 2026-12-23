/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0205a024();                              /* extern */
M2C_UNK func_02070540();                            /* extern */
extern M2C_UNK data_020b7dfc;

void *func_02070ab8(void) {
    void **temp_r0_2;
    void *temp_r0;

    temp_r0_2 = M2C_FIELD(func_0205a024(), void ***, 0x344);
    temp_r0   = M2C_FIELD(*temp_r0_2, void *(**) (void **, s32), 8)(temp_r0_2, 0x58);
    if (temp_r0 != NULL) {
        func_02070540();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020b7dfc;
        M2C_FIELD(temp_r0, s32 *, 0x2C)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x30)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x34)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x38)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x3C)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x40)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x44)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x48)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x54)   = 0;
    }
    return temp_r0;
}
