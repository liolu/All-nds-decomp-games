#include "m2c.h"

s32 func_02027c84();                                /* extern */
void *func_0202f48c();                       /* extern */
s32 func_0202f544();                                /* extern */
s32 func_0203138c();                          /* extern */
s32 func_020313f0();                          /* extern */
s32 func_02031480();                                /* extern */
s32 func_020314ac();                          /* extern */
s32 func_02031518();                          /* extern */
s32 func_0203152c();                                /* extern */
M2C_UNK func_0203514c();                            /* extern */
M2C_UNK func_02035244();                            /* extern */

s32 func_02031290(void) {
    s32 var_r4;
    u32 temp_r0;
    void *temp_r5;

    var_r4  = func_0202f544();
    temp_r5 = func_0202f48c(0x10);
    if (func_02027c84() == 9) {
        temp_r0 = var_r4 - 0xA;
        switch (temp_r0) {                          /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 0:                                     /* switch 1 */
                var_r4 = func_0203138c(temp_r5);
                break;
            case 2:                                     /* switch 1 */
                var_r4 = func_020313f0(temp_r5);
                break;
            case 3:                                     /* switch 1 */
                var_r4 = func_02031480();
                break;
            case 4:                                     /* switch 1 */
                var_r4 = func_020314ac(temp_r5);
                break;
            case 5:                                     /* switch 1 */
                var_r4 = func_02031518(temp_r5);
                break;
            case 1:                                     /* switch 1 */
                var_r4 = func_0203152c();
                break;
        }
    } else {
        switch (var_r4) {                           /* switch 2; irregular */
            case 15:                                    /* switch 2 */
                var_r4 = func_02031518(temp_r5);
                break;
            case 11:                                    /* switch 2 */
                var_r4 = func_0203152c();
                break;
            case 14:                                    /* switch 2 */
                func_02035244();
                func_0203514c();
            /* fallthrough */
            default:                                    /* switch 2 */
                var_r4                                                                    = 0xB;
                M2C_FIELD((temp_r5 + (M2C_FIELD(temp_r5, u8 *, 0xD13) * 4)), s8 *, 0x444) = 2;
                break;
        }
    }
    return var_r4;
}
