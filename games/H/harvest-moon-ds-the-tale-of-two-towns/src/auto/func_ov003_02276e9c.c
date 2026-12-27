/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02276d1c();                          /* extern */
s32 func_ov003_02276dc0();          /* extern */
s32 func_ov003_02276e2c();          /* extern */
s32 func_ov003_02276e68();          /* extern */

s32 func_ov003_02276e9c(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_ov003_02276d1c() == 0) {
        return 0;
    }
    if (func_ov003_02276e68(arg0, arg1) == 0) {
        return 0;
    }
    if (func_ov003_02276dc0(arg0, arg1) == 0) {
        return 0;
    }
    if (func_ov003_02276e2c(arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}
