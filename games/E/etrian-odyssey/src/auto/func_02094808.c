#include "m2c.h"

M2C_UNK func_0203d450(void *);                      /* extern */
s16 func_02061ca8(M2C_UNK, M2C_UNK, M2C_UNK, s32);  /* extern */
s32 func_02088c80(M2C_UNK);                         /* extern */
M2C_UNK func_02093b50(M2C_UNK);                     /* extern */
M2C_UNK func_0209b760(void *, void *);              /* extern */

void func_02094808(void *arg0) {
    s32 temp_r0_2;
    s32 var_r0;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 4);
    switch (temp_r0) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 4:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0) = func_02061ca8(-0x6E, 0, 8, M2C_FIELD(arg0, s32 *, 8));
            if ((s32) M2C_FIELD(arg0, s32 *, 8) > 8) {
                M2C_FIELD(arg0, u8 *, 4)  = 1U;
                M2C_FIELD(arg0, s32 *, 8) = 0;
                M2C_FIELD(arg0, s16 *, 0) = 0;
                func_02093b50(2);
            }
            break;
        case 1:                                         /* switch 1 */
            func_0209b760(arg0 + 0xC, arg0 + 0x88);
            break;
        case 3:                                         /* switch 1 */
        case 6:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0) = func_02061ca8(0, -0x6E, 8, M2C_FIELD(arg0, s32 *, 8));
            if ((s32) M2C_FIELD(arg0, s32 *, 8) > 8) {
                if (M2C_FIELD(arg0, u8 *, 4) == 6) {
                    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xA4);
                    switch (temp_r0_2) {                /* switch 2; irregular */
                        case 0:                             /* switch 2 */
                            if (func_02088c80(0x18) != 0) {
                                var_r0 = 1;
                            } else {
                                var_r0 = 0;
                            }
                            break;
                        case 1:                             /* switch 2 */
                            var_r0 = 1;
                            break;
                        default:                            /* switch 2 */
                            var_r0 = 1;
                            break;
                    }
                    if (var_r0 != 0) {
                        func_0203d450(arg0);
                    }
                } else {
                    M2C_FIELD(arg0, u8 *, 4)  = 5U;
                    M2C_FIELD(arg0, s32 *, 8) = 0;
                }
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
}
