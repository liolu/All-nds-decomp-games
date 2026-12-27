/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02020864();                             /* extern */
extern void *data_ov000_0208ed3c;

s32 func_ov000_020829c0(void) {
    u16 var_r6;

    if (M2C_FIELD(data_ov000_0208ed3c, u16 *, 2) == 0) {
        return 0;
    }
    var_r6 = 1;
loop_3:
    if ((M2C_FIELD(data_ov000_0208ed3c, u16 *, 2) & (1 << var_r6)) && (func_02020864(var_r6) == 0)) {
        return 0;
    }
    var_r6 += 1;
    if ((u32) var_r6 >= 0x10U) {
        return 1;
    }
    goto loop_3;
}
