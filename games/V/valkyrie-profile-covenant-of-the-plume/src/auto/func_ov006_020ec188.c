/* compiler: 2.0/sp2p2 */
#include "m2c.h"

u8 func_ov006_020ec188(void *arg0) {
    u8 var_lr;
    void *temp_r3;
    void *var_r1;
    void *base;

    var_lr = (u8) M2C_FIELD(arg0, s32 *, 4);
    if ((u32) var_lr <= 4U) {
        base = M2C_FIELD(arg0, void **, 0);
        do {
            if (var_lr == 0) {
                var_r1 = NULL;
            } else {
                var_r1 = M2C_FIELD((base + (var_lr * 4)), void **, 0x38);
            }
            if (var_r1 != 0) {
                temp_r3 = M2C_FIELD(var_r1, void **, 0x44);
                if (!(M2C_FIELD(temp_r3, u16 *, 0x66) & 1) && (M2C_FIELD(temp_r3, s8 *, 0xD4) != 0) &&
                    ((s32) M2C_FIELD(temp_r3, s32 *, 0x18) < (s32) M2C_FIELD(temp_r3, s32 *, 0x14))) {
                    M2C_FIELD(arg0, s32 *, 4) = (s32) (var_lr + 1);
                    return var_lr;
                }
            }
            var_lr += 1;
        } while ((u32) var_lr <= 4U);
    }
    M2C_FIELD(arg0, s32 *, 4)    = 1;
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    return 0U;
}
