#include "m2c.h"

M2C_UNK func_02030cfc();                      /* extern */
M2C_UNK func_02030d20();                     /* extern */
M2C_UNK func_02032f54();             /* extern */
M2C_UNK func_020716a8();                 /* extern */
extern M2C_UNK data_021b1b9c;

void func_02071924(void *arg0) {
    s8 temp_r0;
    s8 temp_r0_2;
    s8 temp_r0_3;
    s8 temp_r1_2;
    s8 temp_r1_3;
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x42C);
    switch (temp_r1) {
        default:
            break;
        case 1:
            func_02030d20(0x1E);
            M2C_FIELD(arg0, s8 *, 0x430) = 0;
            temp_r0                      = M2C_FIELD(arg0, s8 *, 0x430);
            func_02030cfc(temp_r0, temp_r0);
            M2C_FIELD(arg0, u32 *, 0x42C) = 2U;
            break;
        case 2:
            M2C_FIELD(arg0, s8 *, 0x430) = (s8) (M2C_FIELD(arg0, s8 *, 0x430) + 1);
            if ((s32) M2C_FIELD(arg0, s8 *, 0x430) > 0xF) {
                M2C_FIELD(arg0, s8 *, 0x430) = 0xF;
            }
            temp_r0_2 = M2C_FIELD(arg0, s8 *, 0x430);
            func_02030cfc(temp_r0_2, temp_r0_2);
            temp_r1_2 = M2C_FIELD(arg0, s8 *, 0x430);
            func_02032f54(1, temp_r1_2, temp_r1_2);
            if ((s32) M2C_FIELD(arg0, s8 *, 0x430) >= 0xF) {
                M2C_FIELD(arg0, u32 *, 0x42C) = 3U;
            }
            break;
        case 3:
            func_020716a8(arg0, M2C_FIELD(arg0, s32 *, 0x420));
            M2C_FIELD(arg0, u32 *, 0x42C) = 4U;
            break;
        case 4:
            M2C_FIELD(arg0, u32 *, 0x42C) = 5U;
            break;
        case 5:
            M2C_FIELD(arg0, s8 *, 0x430) = (s8) (M2C_FIELD(arg0, s8 *, 0x430) - 1);
            if ((s32) M2C_FIELD(arg0, s8 *, 0x430) < 0) {
                M2C_FIELD(arg0, s8 *, 0x430) = 0;
            }
            temp_r0_3 = M2C_FIELD(arg0, s8 *, 0x430);
            func_02030cfc(temp_r0_3, temp_r0_3);
            temp_r1_3 = M2C_FIELD(arg0, s8 *, 0x430);
            func_02032f54(1, temp_r1_3, temp_r1_3);
            if ((s32) M2C_FIELD(arg0, s8 *, 0x430) <= 0) {
                func_02030d20(0);
                func_02032f54(1, 0, 0);
                M2C_FIELD(arg0, u32 *, 0x42C) = 0U;
            }
            break;
    }
    M2C_FIELD(arg0, s8 *, 0x431)          = (s8) ((s32) M2C_FIELD(arg0, s32 *, 0x434) >> 0xC);
    M2C_FIELD(&data_021b1b9c, s32 *, 8)   = (s32) M2C_FIELD(arg0, s8 *, 0x431);
    M2C_FIELD(&data_021b1b9c, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x434)         = (s32) (M2C_FIELD(arg0, s32 *, 0x434) + 0x256);
}
