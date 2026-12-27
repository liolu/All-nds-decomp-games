#include "m2c.h"

s32 func_02035948();                         /* extern */
s32 func_0205ed0c();                 /* extern */
s32 func_0205f184();                                /* extern */
M2C_UNK func_0205fb50();             /* extern */

void func_0206126c(void *arg0) {
    M2C_UNK var_r4;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;

    var_r4 = 0;
    if ((func_0205f184() == 0) && (func_0205ed0c(arg0, 0) == 0)) {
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
            case 19:                                    /* switch 1 */
                temp_r0_2 = M2C_FIELD(arg0, u8 *, 0xF);
                if ((temp_r0_2 != 0x28) && (temp_r0_2 != 0x2A)) {
                    if (func_02035948(3) != 0) {
                        var_r4 = 1;
                    }
                }
                break;
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 *, 0xE);
        switch (temp_r0_3) {                        /* switch 2; irregular */
            case 3:                                     /* switch 2 */
                if (M2C_FIELD(arg0, u8 *, 0x3F) != 0) {
                    if (func_02035948(0xA) != 0) {
                        var_r4 = 2;
                    }
                }
                break;
            case 6:                                     /* switch 2 */
                if ((M2C_FIELD(arg0, u8 *, 0x3F) != 0) && (func_02035948(0x1E) != 0)) {
                    var_r4 = 3;
                }
                break;
        }
    }
    func_0205fb50(arg0, var_r4);
}
