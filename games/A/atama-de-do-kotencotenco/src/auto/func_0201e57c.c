#include "m2c.h"

M2C_UNK func_02020e84(void *);                      /* extern */
M2C_UNK func_02020fc8(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_02034d90;

void func_0201e57c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r2;
    u32 temp_r1_2;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (temp_r1 + 1);
    if (temp_r1 <= (s32) M2C_FIELD(arg0, s32 *, 0x2C)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    temp_r1_2                    = M2C_FIELD(arg0, u32 *, 0x30);
    switch (temp_r1_2) {                            /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            temp_r1_3                    = M2C_FIELD(arg0, s32 *, 0x1C) - M2C_FIELD(arg0, s32 *, 0x24);
            M2C_FIELD(arg0, s32 *, 0x1C) = temp_r1_3;
            if (temp_r1_3 < 0) {
                M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            }
            break;
        case 1:                                         /* switch 1 */
            temp_r1_4                    = M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(arg0, s32 *, 0x24);
            M2C_FIELD(arg0, s32 *, 0x1C) = temp_r1_4;
            if (temp_r1_4 > 0) {
                M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            }
            break;
        case 2:                                         /* switch 1 */
            temp_r0                      = M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(arg0, s32 *, 0x24);
            M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
            if (temp_r0 > 0x10) {
                M2C_FIELD(arg0, s32 *, 0x1C) = 0x10;
            }
            break;
        case 3:                                         /* switch 1 */
            temp_r2                      = M2C_FIELD(arg0, s32 *, 0x1C) - M2C_FIELD(arg0, s32 *, 0x24);
            M2C_FIELD(arg0, s32 *, 0x1C) = temp_r2;
            if (temp_r2 < -0x10) {
                M2C_FIELD(arg0, s32 *, 0x1C) = -0x10;
            }
            break;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r0_2) {                            /* switch 2; irregular */
        case 0:                                         /* switch 2 */
            M2C_FIELD(&data_02034d90, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
            break;
        case 1:                                         /* switch 2 */
            M2C_FIELD(&data_02034d90, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
            break;
        case 2:                                         /* switch 2 */
            M2C_FIELD(&data_02034d90, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
            M2C_FIELD(&data_02034d90, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
            break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) != M2C_FIELD(arg0, s32 *, 0x1C)) {
        return;
    }
    func_02020e84(arg0);
    func_02020fc8(arg0, 0x70000000);
}
