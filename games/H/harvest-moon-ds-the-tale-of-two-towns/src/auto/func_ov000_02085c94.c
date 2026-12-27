/* compiler: dsi/1.2 */
#include "m2c.h"

extern void *data_ov000_0208ed5c;

u8 func_ov000_02085c94(s32 arg0) {
    void *var_r0;

    if (arg0 == 1) {
        var_r0 = data_ov000_0208ed5c;
    } else {
        var_r0 = data_ov000_0208ed5c + 0xC;
    }
    return M2C_FIELD(var_r0, u8 *, 9);
}
