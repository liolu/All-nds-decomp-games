/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207f788();                            /* extern */
M2C_UNK func_0207f79c();                            /* extern */
M2C_UNK func_0207f844();                    /* extern */
extern M2C_UNK data_020ba4ec;

void func_02049240(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r4;

    temp_r4                         = M2C_FIELD(arg0, void **, 0x3C);
    M2C_FIELD(temp_r4, s8 *, 0x4B1) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        M2C_FIELD(&data_020ba4ec, s8 *, 6) = 0;
        func_0207f79c();
        temp_r0 = M2C_FIELD(temp_r4, void **, 0x3FC);
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32), 8)(temp_r0, 1);
        temp_r0_2 = M2C_FIELD(temp_r4, void **, 0x400);
        M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK(**)(void *, s32), 8)(temp_r0_2, 0);
        temp_r2                         = M2C_FIELD(temp_r4, void **, 0x400);
        M2C_FIELD(temp_r2, s32 *, 0x44) = (s32) (8 | M2C_FIELD(temp_r2, s32 *, 0x44));
        return;
    }
    M2C_FIELD(&data_020ba4ec, s8 *, 6) = 1;
    func_0207f788();
    temp_r0_3 = M2C_FIELD(temp_r4, void **, 0x3FC);
    M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0), M2C_UNK(**)(void *, s32), 8)(temp_r0_3, 0);
    temp_r2_2                         = M2C_FIELD(temp_r4, void **, 0x3FC);
    M2C_FIELD(temp_r2_2, s32 *, 0x44) = (s32) (M2C_FIELD(temp_r2_2, s32 *, 0x44) | 8);
    temp_r0_4                         = M2C_FIELD(temp_r4, void **, 0x400);
    M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0), M2C_UNK(**)(void *, s32), 8)(temp_r0_4, 1);
    func_0207f844(0x1000, 0);
}
