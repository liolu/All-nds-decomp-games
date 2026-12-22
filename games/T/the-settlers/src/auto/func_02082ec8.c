/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02082ec8(void *arg0, u32 arg1) {
    s16 temp_r2;
    s16 temp_r2_2;
    s16 temp_r2_3;
    u16 temp_r1;
    u16 temp_r1_2;

    temp_r2 = M2C_FIELD(arg0, s16 *, 2);
    if (!(temp_r2 & 1)) {
        switch (arg1) {                             /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 5:                                     /* switch 1 */
                M2C_FIELD(arg0, s16 *, 2) = (s16) (temp_r2 - 1);
                break;
            case 0:                                     /* switch 1 */
                M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) + 1);
                break;
            case 1:                                     /* switch 1 */
                M2C_FIELD(arg0, s16 *, 2) = (s16) (temp_r2 + 1);
                break;
            case 2:                                     /* switch 1 */
                M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) - 1);
                M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg0, s16 *, 2) + 1);
                break;
            case 3:                                     /* switch 1 */
                M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) - 1);
                break;
            case 4:                                     /* switch 1 */
                M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) - 1);
                M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg0, s16 *, 2) - 1);
                break;
        }
    } else {
        switch (arg1) {                             /* switch 2 */
            default:                                    /* switch 2 */
                break;
            case 5:                                     /* switch 2 */
                M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) + 1);
                M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg0, s16 *, 2) - 1);
                break;
            case 0:                                     /* switch 2 */
                M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) + 1);
                break;
            case 1:                                     /* switch 2 */
                M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) + 1);
                M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg0, s16 *, 2) + 1);
                break;
            case 2:                                     /* switch 2 */
                M2C_FIELD(arg0, s16 *, 2) = (s16) (temp_r2 + 1);
                break;
            case 3:                                     /* switch 2 */
                M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) - 1);
                break;
            case 4:                                     /* switch 2 */
                M2C_FIELD(arg0, s16 *, 2) = (s16) (temp_r2 - 1);
                break;
        }
    }
    temp_r2_2 = M2C_FIELD(arg0, s16 *, 0);
    temp_r1   = M2C_FIELD(arg0, u16 *, 4);
    if ((s32) temp_r2_2 < 0) {
        M2C_FIELD(arg0, s16 *, 0) = (s16) (temp_r1 - 1);
        M2C_FIELD(arg0, s16 *, 8) = (s16) (M2C_FIELD(arg0, s16 *, 8) ^ 1);
    } else if (temp_r2_2 == temp_r1) {
        M2C_FIELD(arg0, s16 *, 0) = 0;
        M2C_FIELD(arg0, s16 *, 8) = (s16) (M2C_FIELD(arg0, s16 *, 8) ^ 1);
    }
    temp_r2_3 = M2C_FIELD(arg0, s16 *, 2);
    temp_r1_2 = M2C_FIELD(arg0, u16 *, 6);
    if ((s32) temp_r2_3 < 0) {
        M2C_FIELD(arg0, s16 *, 2)   = (s16) (temp_r1_2 - 1);
        M2C_FIELD(arg0, s16 *, 0xA) = (s16) (M2C_FIELD(arg0, s16 *, 0xA) ^ 1);
        return;
    }
    if (temp_r2_3 == temp_r1_2) {
        M2C_FIELD(arg0, s16 *, 2)   = 0;
        M2C_FIELD(arg0, s16 *, 0xA) = (s16) (M2C_FIELD(arg0, s16 *, 0xA) ^ 1);
    }
}
