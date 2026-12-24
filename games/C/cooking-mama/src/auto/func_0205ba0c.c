/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202bfe4();
extern s16 data_0207c53c[];

s32 func_0205ba0c(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r2;
    s32 temp_r2_2;
    void *temp_r0_4;

    temp_r0_4 = (void *) func_0202f368();
    temp_r0_2 = M2C_FIELD(temp_r0_4, s32 *, 0x20);
    if (temp_r0_2 > 0) {
        if (temp_r0_2 == 1) {
            M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0x1C), s16 *, 0x1A) = 0;
            temp_r0_3                                                   = M2C_FIELD(temp_r0_4, s32 *, 0x20) + 1;
            M2C_FIELD(temp_r0_4, s32 *, 0x20)                           = temp_r0_3;
            return temp_r0_3;
        }
        if (temp_r0_2 == 3) {
            M2C_FIELD(temp_r0_4, s32 *, 0x24) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0x20) = 0;
            return 0;
        }
        if (temp_r0_2 < 4) {
            return temp_r0_2;
        }
        switch (temp_r0_2) {                        /* irregular */
            case 4:
                func_0202bfe4((s32) M2C_FIELD(temp_r0_4, void **, 0x1C), 4);
                M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0x1C), s16 *, 6) = 0x30;
                M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0x1C), s16 *, 8) = 0x58;
                break;
            case 5:
                func_0202bfe4((s32) M2C_FIELD(temp_r0_4, void **, 0x1C), 3);
                M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0x1C), s16 *, 6) = 0x30;
                M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0x1C), s16 *, 8) = 0x68;
                break;
            case 6:
                func_0202bfe4((s32) M2C_FIELD(temp_r0_4, void **, 0x1C), 1);
                M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0x1C), s16 *, 6) = 0x58;
                M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0x1C), s16 *, 8) = 0x60;
                break;
            default:
                func_0202bfe4((s32) M2C_FIELD(temp_r0_4, void **, 0x1C), 2);
                M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0x1C), s16 *, 6) =
                    (s16) (0x78 - ((M2C_FIELD(temp_r0_4, s32 *, 0x20) - 7) * 0x10));
                M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0x1C), s16 *, 8) = 0x60;
                break;
        }
        M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0x1C), s16 *, 0x1A) = 0x1F;
        M2C_FIELD(temp_r0_4, s32 *, 0x24)                           = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0x20)                           = 2;
        return 2;
    }
    M2C_FIELD(temp_r0_4, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r0_4, s32 *, 0x24) + 1);
    if ((s32) M2C_FIELD(temp_r0_4, s32 *, 0x24) >= 0x20) {
        M2C_FIELD(temp_r0_4, s32 *, 0x24) = 0;
    }
    temp_r2                                                     = M2C_FIELD(temp_r0_4, s32 *, 0x24) << 0xF;
    temp_r2_2                                                   = data_0207c53c[((((s32) temp_r2 / 32) >> 4)) * 2] * 0x1F;
    temp_r0                                                     = ((s32) temp_r2_2 / 4096);
    M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0x1C), s16 *, 0x1A) = (s16) temp_r0;
    return temp_r0;
}
