/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0205e334(void *arg0) {
    s32 var_r3;
    void *temp_r2;

    var_r3 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x620) == 0) {
        temp_r2 = M2C_FIELD(arg0, void **, 0x740);
        if ((M2C_FIELD(temp_r2, s16 *, 6) == 0x16F) && (M2C_FIELD(temp_r2, s16 *, 4) == 0x16F)) {
            var_r3 = 1;
        }
    }
    return var_r3;
}
