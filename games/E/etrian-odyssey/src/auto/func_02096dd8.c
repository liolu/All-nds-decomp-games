#include "m2c.h"

M2C_UNK func_0203d450();                            /* extern */
s16 func_02061ca8();  /* extern */
M2C_UNK func_02096c68();                            /* extern */
M2C_UNK func_020972d4();                      /* extern */
s32 func_02098ec4();                          /* extern */

void func_02096dd8(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    u8 temp_r0;
    u8 temp_r0_3;

    func_02096c68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x48) == 1) {
        if (func_02098ec4(arg0 + 0x28) != 0) {
            M2C_FIELD(arg0, s32 *, 0x48) = 2;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x4C) == 1) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 2;
        temp_r0                      = M2C_FIELD(arg0, u8 *, 4);
        switch (temp_r0) {                          /* switch 1; irregular */
            case 3:                                     /* switch 1 */
                break;
            case 5:                                     /* switch 1 */
                M2C_FIELD(arg0, s32 *, 8) = 8;
                break;
            case 4:                                     /* switch 1 */
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
                if (temp_r0_2 > 8) {
                    M2C_FIELD(arg0, s32 *, 8) = 0;
                } else {
                    M2C_FIELD(arg0, s32 *, 8) = (s32) (8 - temp_r0_2);
                }
                break;
            default:                                    /* switch 1 */
                M2C_FIELD(arg0, s32 *, 8) = 0;
                break;
        }
        M2C_FIELD(arg0, u8 *, 4) = 6U;
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 4);
    switch (temp_r0_3) {                            /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 4:                                         /* switch 2 */
            temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x24);
            if (temp_r0_4 < 7) {
                M2C_FIELD(arg0, s32 *, 0x24) = (s32) (temp_r0_4 + 1);
                M2C_FIELD(arg0, s32 *, 8)    = 0;
            }
            M2C_FIELD(arg0, s16 *, 0) = func_02061ca8(0x99, 0, 8, M2C_FIELD(arg0, s32 *, 8));
            if ((s32) M2C_FIELD(arg0, s32 *, 8) > 8) {
                M2C_FIELD(arg0, u8 *, 4)  = 1U;
                M2C_FIELD(arg0, s32 *, 8) = 0;
                M2C_FIELD(arg0, s16 *, 0) = 0;
            }
            break;
        case 3:                                         /* switch 2 */
        case 6:                                         /* switch 2 */
            M2C_FIELD(arg0, s16 *, 0) = func_02061ca8(0, 0x99, 8, M2C_FIELD(arg0, s32 *, 8));
            if ((s32) M2C_FIELD(arg0, s32 *, 8) > 8) {
                if (M2C_FIELD(arg0, u8 *, 4) == 6) {
                    func_0203d450(arg0);
                } else {
                    func_020972d4(arg0);
                }
            }
            break;
        case 5:                                         /* switch 2 */
            func_020972d4(arg0);
            break;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
}
