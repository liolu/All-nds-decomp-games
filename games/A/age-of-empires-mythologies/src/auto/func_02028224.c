/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02028224(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r2 = *arg2;
    switch (temp_r2) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            temp_r1 = *arg1;
            switch (temp_r1) {                          /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    *arg0 = 0x50BB8B57;
                    return;
                case 2:                                     /* switch 2 */
                    *arg0 = 0x50DC6DFC;
                    return;
                default:                                    /* switch 2 */
                    *arg0 = 0x62C449A7;
                    return;
            }
            break;
        case 1:                                         /* switch 1 */
            if (*arg1 == 0) {
                *arg0 = 0xAE32464E;
                return;
            }
            *arg0 = 0x62C449A7;
            return;
        default:                                        /* switch 1 */
            *arg0 = 0x62C449A7;
            return;
    }
}
