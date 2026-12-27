#include "m2c.h"

s32 func_ov008_021b469c();                          /* extern */
void *func_ov008_021b6b70();                 /* extern */
s32 func_ov008_021b6c28();                          /* extern */
s32 func_ov008_021b8a70();                    /* extern */
s32 func_ov008_021b8ad4();                    /* extern */
s32 func_ov008_021b8b64();                          /* extern */
s32 func_ov008_021b8b90();                    /* extern */
s32 func_ov008_021b8bfc();                    /* extern */
s32 func_ov008_021b8c10();                          /* extern */
M2C_UNK func_ov008_021bc8b0();                      /* extern */
M2C_UNK func_ov008_021bc9a8();                      /* extern */

s32 func_ov008_021b8974(void) {
    s32 var_r4;
    u32 temp_r0;
    void *temp_r5;

    var_r4  = func_ov008_021b6c28();
    temp_r5 = func_ov008_021b6b70(0x10);
    if (func_ov008_021b469c() == 9) {
        temp_r0 = var_r4 - 0xA;
        switch (temp_r0) {                          /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 0:                                     /* switch 1 */
                var_r4 = func_ov008_021b8a70(temp_r5);
                break;
            case 2:                                     /* switch 1 */
                var_r4 = func_ov008_021b8ad4(temp_r5);
                break;
            case 3:                                     /* switch 1 */
                var_r4 = func_ov008_021b8b64();
                break;
            case 4:                                     /* switch 1 */
                var_r4 = func_ov008_021b8b90(temp_r5);
                break;
            case 5:                                     /* switch 1 */
                var_r4 = func_ov008_021b8bfc(temp_r5);
                break;
            case 1:                                     /* switch 1 */
                var_r4 = func_ov008_021b8c10();
                break;
        }
    } else {
        switch (var_r4) {                           /* switch 2; irregular */
            case 15:                                    /* switch 2 */
                var_r4 = func_ov008_021b8bfc(temp_r5);
                break;
            case 11:                                    /* switch 2 */
                var_r4 = func_ov008_021b8c10();
                break;
            case 14:                                    /* switch 2 */
                func_ov008_021bc9a8();
                func_ov008_021bc8b0();
            /* fallthrough */
            default:                                    /* switch 2 */
                var_r4                                                                    = 0xB;
                M2C_FIELD((temp_r5 + (M2C_FIELD(temp_r5, u8 *, 0xD13) * 4)), s8 *, 0x444) = 2;
                break;
        }
    }
    return var_r4;
}
