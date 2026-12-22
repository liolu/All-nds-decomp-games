/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0206a998();             /* extern */
M2C_UNK func_0206af80();             /* extern */
extern void *data_0226a960;

void func_0206a6dc(M2C_UNK arg0) {
    M2C_UNK (*temp_r2)(void *, M2C_UNK);
    M2C_UNK (*temp_r2_2)(void *, M2C_UNK);
    u32 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(data_0226a960, void **, 0);
    if (M2C_FIELD(temp_r4, s32 *, 0x10) == 0) {
        return;
    }
    temp_r2 = M2C_FIELD(temp_r4, M2C_UNK(**)(void *, M2C_UNK), 0x18);
    if (temp_r2 != NULL) {
        temp_r2(data_0226a960, arg0);
    }
    if (M2C_FIELD(data_0226a960, s32 *, 0x20) != 0) {
        temp_r0 = M2C_FIELD(temp_r4, u32 *, 0x14);
        switch (temp_r0) {
            case 3:
                break;
            default:
                break;
            case 0:
                func_0206a998(temp_r4, arg0);
                break;
            case 1:
            case 2:
                func_0206af80(temp_r4, arg0);
                break;
        }
    }
    temp_r2_2 = M2C_FIELD(temp_r4, M2C_UNK(**)(void *, M2C_UNK), 0x1C);
    if (temp_r2_2 == NULL) {
        return;
    }
    temp_r2_2(data_0226a960, arg0);
}
