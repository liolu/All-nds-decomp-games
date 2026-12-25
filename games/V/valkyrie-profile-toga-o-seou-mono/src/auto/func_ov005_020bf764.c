/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02007120();
void func_ov005_020bf764(void *arg0) {
    u8 temp_r1;
    void *temp_r6;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x48);
    temp_r6 = M2C_FIELD((arg0 + (((u8) temp_r1 - 1) * 4)), void **, 0x38);
    func_02007120(0, temp_r6 + 0x50, 0x280);
    M2C_FIELD(temp_r6, s8 *, 0x30F) = 0;
    M2C_FIELD(temp_r6, s8 *, 0x310) = 0;
    M2C_FIELD(arg0, s32 *, 0x560)   = (s32) (u8) temp_r1;
}
