/* compiler: 1.2/sp4 */
#include "m2c.h"

void func_02008314(void *arg0, void *arg1) {
    u8 var_r2;

    if (M2C_FIELD(arg1, u8 *, 0) & 1) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 != 0) {
        M2C_FIELD(arg0, u8 *, 0) = (u8) M2C_FIELD(arg1, u8 *, 2);
        M2C_FIELD(arg0, u8 *, 1) = (u8) M2C_FIELD(arg1, u8 *, 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0) = 0U;
}
