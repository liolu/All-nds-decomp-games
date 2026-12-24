/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210b9ec();                            /* extern */
M2C_UNK func_0210ba84();                            /* extern */
void *func_0210cd64();                           /* extern */
s32 func_0210cdf4();                                /* extern */
s32 func_0210e4c4();                          /* extern */
s32 func_0210e504();                          /* extern */
s32 func_0210e57c();                                /* extern */
s32 func_0210e59c();                          /* extern */
s32 func_0210e5f4();                          /* extern */
s32 func_0210e608();                                /* extern */
s32 func_0212e328();                                /* extern */

s32 func_0210e410(void) {
    s32 var_r5;
    u32 temp_r0;
    void *temp_r4;

    var_r5  = func_0210cdf4();
    temp_r4 = func_0210cd64(0x10);
    if (func_0212e328() == 9) {
        temp_r0 = var_r5 - 0xA;
        switch (temp_r0) {                          /* switch 1 */
            case 0:                                     /* switch 1 */
                var_r5 = func_0210e4c4(temp_r4);
                break;
            case 2:                                     /* switch 1 */
                var_r5 = func_0210e504(temp_r4);
                break;
            case 3:                                     /* switch 1 */
                var_r5 = func_0210e57c();
                break;
            case 4:                                     /* switch 1 */
                var_r5 = func_0210e59c(temp_r4);
                break;
            case 5:                                     /* switch 1 */
                var_r5 = func_0210e5f4(temp_r4);
                break;
            case 1:                                     /* switch 1 */
                var_r5 = func_0210e608();
                break;
        }
    } else {
        switch (var_r5) {                           /* switch 2; irregular */
            case 15:                                    /* switch 2 */
                var_r5 = func_0210e5f4(temp_r4);
                break;
            case 11:                                    /* switch 2 */
                var_r5 = func_0210e608();
                break;
            case 14:                                    /* switch 2 */
                func_0210ba84();
                func_0210b9ec();
            /* fallthrough */
            default:                                    /* switch 2 */
                var_r5                                                                    = 0xB;
                M2C_FIELD((temp_r4 + (M2C_FIELD(temp_r4, u8 *, 0xD13) * 4)), s8 *, 0x444) = 2;
                break;
        }
    }
    return var_r5;
}
