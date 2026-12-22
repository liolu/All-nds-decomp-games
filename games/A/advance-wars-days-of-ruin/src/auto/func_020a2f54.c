#include "m2c.h"

s32 func_0207c330();                /* extern */
M2C_UNK func_020a363c();                     /* extern */
M2C_UNK func_020a39c0();                 /* extern */
extern void **data_027e0058;

void func_020a2f54(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    u8 var_r0;

    var_r0 = M2C_FIELD(*data_027e0058, u8 *, 0x5158);
    switch (var_r0) {                               /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            temp_r0 = func_0207c330(0, 2);
            switch (temp_r0) {                          /* switch 2; irregular */
                default:                                    /* switch 2 */
                case 0:                                     /* switch 2 */
                    var_r0 = 2;
                    break;
                case 1:                                     /* switch 2 */
                    var_r0 = 1;
                    break;
                case 2:                                     /* switch 2 */
                    var_r0 = 3;
                    break;
            }
            break;
        case 2:                                         /* switch 1 */
            temp_r0_2 = func_0207c330(0, 1);
            if ((temp_r0_2 == 0) || (temp_r0_2 != 1)) {
                var_r0 = 1;
            } else {
                var_r0 = 3;
            }
            break;
        case 1:                                         /* switch 1 */
            temp_r0_3 = func_0207c330(0, 1);
            if ((temp_r0_3 == 0) || (temp_r0_3 != 1)) {
                var_r0 = 2;
            } else {
                var_r0 = 3;
            }
            break;
        case 3:                                         /* switch 1 */
            temp_r0_4 = func_0207c330(0, 1);
            if ((temp_r0_4 == 0) || (temp_r0_4 != 1)) {
                var_r0 = 2;
            } else {
                var_r0 = 1;
            }
            break;
    }
    func_020a39c0(var_r0, 3);
    func_020a363c(arg0);
}
