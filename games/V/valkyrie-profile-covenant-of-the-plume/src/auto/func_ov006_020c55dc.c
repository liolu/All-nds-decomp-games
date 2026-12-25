/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020c55dc(void *arg0, s32 arg1) {
    void *temp_r2;
    void *var_r1;

    if (arg1 != 0) {
        if (arg1 == 0) {
            var_r1 = NULL;
        } else {
            var_r1 = M2C_FIELD((arg0 + ((arg1 - 1) * 4)), void **, 0x3C);
        }
        if (var_r1 != 0) {
            u8 flag;
            flag                            = M2C_FIELD(M2C_FIELD(var_r1, void **, 0x44), u8 *, 0x144);
            temp_r2                         = M2C_FIELD(arg0, void **, 0xBC);
            M2C_FIELD(temp_r2, s8 *, 0x2D2) = 0;
            M2C_FIELD(temp_r2, u8 *, 0x2CC) = flag;
            M2C_FIELD(temp_r2, s8 *, 0x2CF) = 3;
            return;
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s8 *, 0x2CF) = 1;
}
