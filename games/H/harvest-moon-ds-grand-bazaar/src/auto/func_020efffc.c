#include "m2c.h"

void *func_020ee198();                       /* extern */
s32 func_020ee250();                                /* extern */
s32 func_020f00f8();                          /* extern */
s32 func_020f015c();                          /* extern */
s32 func_020f01ec();                                /* extern */
s32 func_020f0218();                          /* extern */
s32 func_020f0284();                          /* extern */
s32 func_020f0298();                                /* extern */
M2C_UNK func_020f4b1c();                            /* extern */
M2C_UNK func_020f4c14();                            /* extern */
s32 func_02112870();                                /* extern */

s32 func_020efffc(void) {
    s32 var_r4;
    u32 temp_r0;
    void *temp_r5;

    var_r4  = func_020ee250();
    temp_r5 = func_020ee198(0x10);
    if (func_02112870() == 9) {
        temp_r0 = var_r4 - 0xA;
        switch (temp_r0) {                          /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 0:                                     /* switch 1 */
                var_r4 = func_020f00f8(temp_r5);
                break;
            case 2:                                     /* switch 1 */
                var_r4 = func_020f015c(temp_r5);
                break;
            case 3:                                     /* switch 1 */
                var_r4 = func_020f01ec();
                break;
            case 4:                                     /* switch 1 */
                var_r4 = func_020f0218(temp_r5);
                break;
            case 5:                                     /* switch 1 */
                var_r4 = func_020f0284(temp_r5);
                break;
            case 1:                                     /* switch 1 */
                var_r4 = func_020f0298();
                break;
        }
    } else {
        switch (var_r4) {                           /* switch 2; irregular */
            case 15:                                    /* switch 2 */
                var_r4 = func_020f0284(temp_r5);
                break;
            case 11:                                    /* switch 2 */
                var_r4 = func_020f0298();
                break;
            case 14:                                    /* switch 2 */
                func_020f4c14();
                func_020f4b1c();
            /* fallthrough */
            default:                                    /* switch 2 */
                var_r4                                                                    = 0xB;
                M2C_FIELD((temp_r5 + (M2C_FIELD(temp_r5, u8 *, 0xD13) * 4)), s8 *, 0x444) = 2;
                break;
        }
    }
    return var_r4;
}
