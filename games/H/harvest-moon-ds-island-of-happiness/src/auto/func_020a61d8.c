#include "m2c.h"

s32 func_02049c64();                         /* extern */
s32 func_020a4324();                 /* extern */
s32 func_020a474c();                                /* extern */
M2C_UNK func_020a504c();             /* extern */

void func_020a61d8(void *arg0) {
    M2C_UNK var_r4;
    u8 temp_r0;
    u8 temp_r0_2;

    var_r4 = 0;
    if ((func_020a474c() == 0) && (func_020a4324(arg0, 0) == 0)) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0xE);
        switch (temp_r0) {                          /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 0:                                     /* switch 1 */
            case 1:                                     /* switch 1 */
            case 2:                                     /* switch 1 */
            case 3:                                     /* switch 1 */
            case 5:                                     /* switch 1 */
            case 6:                                     /* switch 1 */
            case 7:                                     /* switch 1 */
            case 9:                                     /* switch 1 */
            case 10:                                    /* switch 1 */
                if (func_02049c64(0xF) != 0) {
                    var_r4 = 1;
                }
                break;
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0xE);
        switch (temp_r0_2) {                        /* switch 2; irregular */
            case 3:                                     /* switch 2 */
                if (func_02049c64(0xF) != 0) {
                    var_r4 = 2;
                }
                break;
            case 6:                                     /* switch 2 */
                if (func_02049c64(0x3C) != 0) {
                    var_r4 = 3;
                }
                break;
        }
    }
    func_020a504c(arg0, var_r4);
}
