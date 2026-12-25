/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov006_020c6148(s32 arg0) {
    s32 var_lr;
    s32 var_r4;
    s32 idx;
    void *temp_r2;
    void *temp_r3;

    var_lr = 0;
    var_r4 = 1;
    do {
        if ((idx = var_r4 & 0xff) == 0) {
            temp_r2 = NULL;
        } else {
            temp_r2 = M2C_FIELD(((u8 *) arg0 + (idx * 4)), void **, 0x38);
        }
        if (temp_r2 != 0) {
            temp_r3 = M2C_FIELD(temp_r2, void **, 0x44);
            if (!(M2C_FIELD(temp_r3, u16 *, 0x66) & 0x1CD) && M2C_FIELD(temp_r3, u8 *, 0x118) == 1) {
                var_lr = var_r4;
                break;
            }
        }
        var_r4 += 1;
    } while (var_r4 <= 4);
    return var_lr;
}
