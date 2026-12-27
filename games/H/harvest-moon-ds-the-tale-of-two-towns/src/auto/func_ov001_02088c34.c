/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0208884c();              /* extern */

s32 func_ov001_02088c34(void *arg0) {
    s32 var_r4;
    s32 var_r5;
    s8 temp_r0;

    var_r4 = M2C_FIELD(arg0, s32 *, 0);
    var_r5 = M2C_FIELD(arg0, s32 *, 4);
    if (func_ov001_0208884c(var_r4 >> 8, var_r5 >> 8, M2C_FIELD(arg0, u8 *, 0x34)) != 0) {
        temp_r0 = M2C_FIELD(arg0, s8 *, 0x1C);
        switch (temp_r0) {
            default:
                break;
            case 0:
                var_r5 -= M2C_FIELD(arg0, s32 *, 0x18);
                break;
            case 2:
                var_r4 += M2C_FIELD(arg0, s32 *, 0x18);
                break;
            case 4:
                var_r5 += M2C_FIELD(arg0, s32 *, 0x18);
                break;
            case 6:
                var_r4 -= M2C_FIELD(arg0, s32 *, 0x18);
                break;
        }
        return func_ov001_0208884c(var_r4 >> 8, var_r5 >> 8, M2C_FIELD(arg0, u8 *, 0x34));
    }
    return 1;
}
