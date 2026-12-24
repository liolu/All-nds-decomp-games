#include "m2c.h"

M2C_UNK func_0203d450(void *);                      /* extern */
s32 func_020470a4();                                /* extern */
M2C_UNK func_0204c3a8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0204cf80();                            /* extern */
s32 func_02059d9c();                                /* extern */
s16 func_02061ca8(s16, s32, M2C_UNK, s32);          /* extern */
s32 func_02092e38();                                /* extern */

void func_0204cc74(void *arg0) {
    s16 temp_r0_4;
    s32 temp_r0_2;
    u32 temp_r0;
    u32 temp_r0_3;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x18);
    switch (temp_r1) {                              /* switch 1; irregular */
        case 4:                                         /* switch 1 */
            func_0204cf80(arg0);
            break;
        case 1:                                         /* switch 1 */
            func_0204c3a8(M2C_FIELD(arg0, void **, 0x30), 0);
            temp_r0 = M2C_FIELD(arg0, u32 *, 0x34);
            if ((temp_r0 != 2) && (temp_r0 != 3) && (temp_r0 != 4) && (temp_r0 != 5)) {
                temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x3C);
                if ((temp_r0_2 != 0) && (temp_r0_2 != 3)) {

                } else {
                    M2C_FIELD(arg0, u8 *, 0x18) = 6U;
                    if ((func_02059d9c() == 0xC) && (func_02092e38() == 0) && (func_020470a4() == 0)) {
                        M2C_FIELD(arg0, s32 *, 0) = 0xFFFF;
                    } else {
                        M2C_FIELD(arg0, s32 *, 0) = 0;
                    }
                }
            }
            M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
            break;
        case 6:                                         /* switch 1 */
            temp_r0_3 = M2C_FIELD(arg0, u32 *, 0x34);
            switch (temp_r0_3) {                        /* switch 2 */
                case 1:                                     /* switch 2 */
                case 3:                                     /* switch 2 */
                case 4:                                     /* switch 2 */
                case 5:                                     /* switch 2 */
                    break;
                default:                                    /* switch 2 */
                    break;
                case 0:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                    temp_r0_4                   = M2C_FIELD(arg0, s16 *, 0xE);
                    M2C_FIELD(arg0, s16 *, 0xA) = func_02061ca8(temp_r0_4, temp_r0_4 + 0x22, 4, M2C_FIELD(arg0, s32 *, 0));
                    break;
            }
            if ((s32) M2C_FIELD(arg0, s32 *, 0) > 4) {
                M2C_FIELD(arg0, u8 *, 0x18) = 4U;
                func_0203d450(arg0);
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
}
