/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02078bcc(void *arg0) {
    s32 var_r3;
    void *var_r2;

    var_r2 = arg0;
    var_r3 = 0;
loop_1:
    if (M2C_FIELD(var_r2, u16 *, 0x4798) & 8) {
        return M2C_FIELD(((var_r3 * 0x98) + (s32) arg0), s32 *, 0x4820);
    }
    var_r3 += 1;
    var_r2 += 0x98;
    if (var_r3 >= 6) {
        return 0;
    }
    goto loop_1;
}
