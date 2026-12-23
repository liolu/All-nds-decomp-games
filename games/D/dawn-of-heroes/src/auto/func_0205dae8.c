/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0205c42c();                           /* extern */
s32 func_0205c4bc();                                /* extern */
s32 func_0205db9c();                          /* extern */
s32 func_0205dbdc();                          /* extern */
s32 func_0205dc54();                                /* extern */
s32 func_0205dc74();                          /* extern */
s32 func_0205dccc();                          /* extern */
s32 func_0205dce0();                                /* extern */
M2C_UNK func_02060d9c();                            /* extern */
M2C_UNK func_02060e34();                            /* extern */
s32 func_02088c14();                                /* extern */

s32 func_0205dae8(void) {
    s32 var_r5;
    u32 temp_r0;
    void *temp_r4;

    var_r5  = func_0205c4bc();
    temp_r4 = func_0205c42c(0x10);
    if (func_02088c14() == 9) {
        temp_r0 = var_r5 - 0xA;
        switch (temp_r0) {                          /* switch 1 */
            case 0:                                     /* switch 1 */
                var_r5 = func_0205db9c(temp_r4);
                break;
            case 2:                                     /* switch 1 */
                var_r5 = func_0205dbdc(temp_r4);
                break;
            case 3:                                     /* switch 1 */
                var_r5 = func_0205dc54();
                break;
            case 4:                                     /* switch 1 */
                var_r5 = func_0205dc74(temp_r4);
                break;
            case 5:                                     /* switch 1 */
                var_r5 = func_0205dccc(temp_r4);
                break;
            case 1:                                     /* switch 1 */
                var_r5 = func_0205dce0();
                break;
        }
    } else {
        switch (var_r5) {                           /* switch 2; irregular */
            case 15:                                    /* switch 2 */
                var_r5 = func_0205dccc(temp_r4);
                break;
            case 11:                                    /* switch 2 */
                var_r5 = func_0205dce0();
                break;
            case 14:                                    /* switch 2 */
                func_02060e34();
                func_02060d9c();
            /* fallthrough */
            default:                                    /* switch 2 */
                var_r5                                                                    = 0xB;
                M2C_FIELD((temp_r4 + (M2C_FIELD(temp_r4, u8 *, 0xD13) * 4)), s8 *, 0x444) = 2;
                break;
        }
    }
    return var_r5;
}
