/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204a288(void *arg0, void *arg1) {
    u32 temp_r1;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;

    temp_r1 = M2C_FIELD(arg1, u32 *, 0);
    switch (temp_r1) {
        case 0:
            temp_r0 = M2C_FIELD(arg0, void ***, 8);
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 8)(temp_r0, M2C_FIELD(arg1, s32 *, 4));
            return;
        case 1:
            temp_r0_2 = M2C_FIELD(arg0, void ***, 8);
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, s32, s32),
                      0xC)(temp_r0_2, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x20), M2C_FIELD(arg1, s32 *, 0x24));
            return;
        case 2:
            temp_r0_3 = M2C_FIELD(arg0, void ***, 8);
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(void **, s32, s32), 0x10)(temp_r0_3, M2C_FIELD(arg1, s32 *, 8),
                                                                        M2C_FIELD(arg1, s32 *, 0xC));
            return;
        case 3:
            temp_r0_4 = M2C_FIELD(arg0, void ***, 8);
            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(void **, s32, s32), 0x14)(temp_r0_4, M2C_FIELD(arg1, s32 *, 0x10),
                                                                        M2C_FIELD(arg1, s32 *, 0x14));
            return;
        case 4:
            temp_r0_5 = M2C_FIELD(arg0, void ***, 8);
            M2C_FIELD(*temp_r0_5, M2C_UNK(**)(void **, s32, s32), 0x18)(temp_r0_5, M2C_FIELD(arg1, s32 *, 0x18),
                                                                        M2C_FIELD(arg1, s32 *, 0x1C));
            return;
    }
}
