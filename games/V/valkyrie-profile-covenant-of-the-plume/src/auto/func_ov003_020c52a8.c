/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov003_020be930();
void func_ov003_020c52a8(void *arg0) {
    void *temp_r0;
    void *temp_r2;
    s8 temp_r3;

    M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x120) + M2C_FIELD(arg0, s32 *, 0x8C)), s8 *, 0xFF) =
        (s8) M2C_FIELD(arg0, s32 *, 0x90);
    func_ov003_020be930((s32) M2C_FIELD(arg0, void **, 0x2C));
    temp_r0                         = M2C_FIELD(arg0, void **, 0x2C);
    temp_r3                         = (s8) M2C_FIELD(temp_r0, s32 *, 0x11C);
    temp_r2                         = M2C_FIELD(temp_r0, void **, 0x1C);
    M2C_FIELD(temp_r2, s8 *, 0x2DF) = 0;
    M2C_FIELD(temp_r2, s8 *, 0x2DA) = temp_r3;
    M2C_FIELD(temp_r2, s8 *, 0x2D8) = 2;
}
