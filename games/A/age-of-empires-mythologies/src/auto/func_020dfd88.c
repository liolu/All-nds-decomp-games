/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020de6dc();                           /* extern */
s32 func_020de76c();                                /* extern */
s32 func_020dfe3c();                          /* extern */
s32 func_020dfe7c();                          /* extern */
s32 func_020dfef4();                                /* extern */
s32 func_020dff14();                          /* extern */
s32 func_020dff6c();                          /* extern */
s32 func_020dff80();                                /* extern */
M2C_UNK func_020e2798();                            /* extern */
M2C_UNK func_020e2830();                            /* extern */
s32 func_0210b6cc();                                /* extern */

s32 func_020dfd88(void) {
    s32 var_r5;
    u32 temp_r0;
    void *temp_r4;

    var_r5  = func_020de76c();
    temp_r4 = func_020de6dc(0x10);
    if (func_0210b6cc() == 9) {
        temp_r0 = var_r5 - 0xA;
        switch (temp_r0) {                          /* switch 1 */
            case 0:                                     /* switch 1 */
                var_r5 = func_020dfe3c(temp_r4);
                break;
            case 2:                                     /* switch 1 */
                var_r5 = func_020dfe7c(temp_r4);
                break;
            case 3:                                     /* switch 1 */
                var_r5 = func_020dfef4();
                break;
            case 4:                                     /* switch 1 */
                var_r5 = func_020dff14(temp_r4);
                break;
            case 5:                                     /* switch 1 */
                var_r5 = func_020dff6c(temp_r4);
                break;
            case 1:                                     /* switch 1 */
                var_r5 = func_020dff80();
                break;
        }
    } else {
        switch (var_r5) {                           /* switch 2; irregular */
            case 15:                                    /* switch 2 */
                var_r5 = func_020dff6c(temp_r4);
                break;
            case 11:                                    /* switch 2 */
                var_r5 = func_020dff80();
                break;
            case 14:                                    /* switch 2 */
                func_020e2830();
                func_020e2798();
            /* fallthrough */
            default:                                    /* switch 2 */
                var_r5                                                                    = 0xB;
                M2C_FIELD((temp_r4 + (M2C_FIELD(temp_r4, u8 *, 0xD13) * 4)), s8 *, 0x444) = 2;
                break;
        }
    }
    return var_r5;
}
