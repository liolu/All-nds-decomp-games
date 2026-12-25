/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov003_020beaf8(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x34);
    if (arg2 != 0) {
        if (M2C_FIELD(temp_r2, u8 *, 0xC2) != 0) {
            return;
        }
        M2C_FIELD(M2C_FIELD(temp_r2, void **, 0x40), s8 *, 0x88) = 1;
        M2C_FIELD(temp_r2, u8 *, 0xC2)                           = 1U;
        return;
    }
    if (M2C_FIELD(temp_r2, u8 *, 0xC2) != 0) {
        M2C_FIELD(M2C_FIELD(temp_r2, void **, 0x40), s8 *, 0x89) = 1;
        M2C_FIELD(temp_r2, u8 *, 0xC2)                           = 0U;
    }
}
