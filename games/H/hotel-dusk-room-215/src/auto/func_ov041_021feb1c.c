#include "m2c.h"

void func_02064b18();
void func_ov041_021feb1c(void *arg0) {
    s16 temp_r1;
    s16 temp_r3;
    s16 temp_r3_2;
    s16 temp_r3_3;

    if (M2C_FIELD(arg0, s16 *, 0x416) == 3) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x5CC);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            temp_r3 = M2C_FIELD(arg0, s16 *, 0x5D0);
            switch (temp_r3) {                          /* switch 2; irregular */
                case -1:                                    /* switch 2 */
                    break;
                case 0:                                     /* switch 2 */
                    func_02064b18((s32) arg0, 1, 0x18);
                    M2C_FIELD(arg0, s16 *, 0x5D0) = (s16) (M2C_FIELD(arg0, s16 *, 0x5D0) + 1);
                    break;
                case 100:                                   /* switch 2 */
                    func_02064b18((s32) arg0, 1, 2);
                    M2C_FIELD(arg0, s16 *, 0x5D0) = -1;
                    break;
                default:                                    /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x5D0) = (s16) (temp_r3 + 1);
                    break;
            }
            break;
        case 2:                                         /* switch 1 */
            temp_r3_2 = M2C_FIELD(arg0, s16 *, 0x5D0);
            switch (temp_r3_2) {                        /* switch 3; irregular */
                case -2:                                    /* switch 3 */
                    break;
                case -1:                                    /* switch 3 */
                    func_02064b18((s32) arg0, 1, 0x18);
                    M2C_FIELD(arg0, s16 *, 0x5D0) = (s16) (M2C_FIELD(arg0, s16 *, 0x5D0) + 1);
                    break;
                case 150:                                   /* switch 3 */
                    func_02064b18((s32) arg0, 1, 2);
                    M2C_FIELD(arg0, s16 *, 0x5D0) = -2;
                    break;
                default:                                    /* switch 3 */
                    M2C_FIELD(arg0, s16 *, 0x5D0) = (s16) (temp_r3_2 + 1);
                    break;
            }
            break;
        case 3:                                         /* switch 1 */
            temp_r3_3 = M2C_FIELD(arg0, s16 *, 0x5D0);
            switch (temp_r3_3) {                        /* switch 4; irregular */
                case -2:                                    /* switch 4 */
                    func_02064b18((s32) arg0, 1, 0x18);
                    M2C_FIELD(arg0, s16 *, 0x5D0) = (s16) (M2C_FIELD(arg0, s16 *, 0x5D0) + 1);
                    break;
                case 170:                                   /* switch 4 */
                    func_02064b18((s32) arg0, 1, 2);
                    M2C_FIELD(arg0, s16 *, 0x5D0) = -3;
                    break;
                case -3:                                    /* switch 4 */
                    M2C_FIELD(arg0, s16 *, 0x5CC) = 0;
                    M2C_FIELD(arg0, s16 *, 0x5D0) = 0;
                    break;
                default:                                    /* switch 4 */
                    M2C_FIELD(arg0, s16 *, 0x5D0) = (s16) (temp_r3_3 + 1);
                    break;
            }
            break;
        case 0:                                         /* switch 1 */
            break;
    }
}
