/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void func_0202bda4();
M2C_UNK func_0202c03c();             /* extern */
extern s16 data_0207c53c[];

void func_02064b8c(void) {
    s32 temp_r0_2;
    s32 temp_r2;
    s32 temp_r2_2;
    void *temp_r0;

    temp_r0   = (void *) func_0202f368();
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x20);
    if (temp_r0_2 > 0) {
        if (temp_r0_2 == 1) {
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 0x1A) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x20)                           = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            return;
        }
        if (temp_r0_2 == 3) {
            M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
            return;
        }
        if (temp_r0_2 < 4) {
            return;
        }
        if (!(temp_r0_2 & 1)) {
            func_0202bda4((s32) M2C_FIELD(temp_r0, void **, 0x1C));
            func_0202c03c(M2C_FIELD(temp_r0, void **, 0x1C), 1);
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 8) = 0x80;
        } else {
            func_0202bda4((s32) M2C_FIELD(temp_r0, void **, 0x1C));
            func_0202c03c(M2C_FIELD(temp_r0, void **, 0x1C), 0);
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 8) = 0x48;
        }
        if ((s32) M2C_FIELD(temp_r0, s32 *, 0x20) < 6) {
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 6) = 0x80;
        } else {
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 6) = 0x98;
        }
        M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x24) + 1);
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x24) >= 0x20) {
        M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    }
    temp_r2                                                   = M2C_FIELD(temp_r0, s32 *, 0x24) << 0xF;
    temp_r2_2                                                 = data_0207c53c[((((s32) temp_r2 / 32) >> 4)) * 2] * 0x1F;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 0x1A) = (s16) (((s32) temp_r2_2 / 4096));
}
