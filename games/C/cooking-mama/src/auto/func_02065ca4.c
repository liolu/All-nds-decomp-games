/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b1a0();
void func_02065ca4(void) {
    s32 temp_r2;
    void *temp_r0;
    void *temp_r1;

    temp_r0                         = (void *) func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x24) + 1);
    temp_r1                         = M2C_FIELD(temp_r0, void **, 0x1C);
    temp_r2                         = M2C_FIELD(temp_r0, s32 *, 0x24) * 0x10;
    M2C_FIELD(temp_r1, s16 *, 0x1A) = (s16) (0x10 - ((s32) (temp_r2 + ((u32) (temp_r2 >> 4) >> 0x1B)) >> 5));
    if (M2C_FIELD(temp_r0, s32 *, 0x24) != 0x20) {
        return;
    }
    func_0202b1a0(temp_r0 + 0x1C, temp_r1);
    M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
}
