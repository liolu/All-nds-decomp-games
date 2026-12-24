/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b1a0();
void func_0206070c(void) {
    s32 temp_r1;
    u32 temp_r3;
    void *temp_r0;

    temp_r0                         = (void *) func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) + 1);
    temp_r1                         = M2C_FIELD(temp_r0, s32 *, 0x30);
    if (temp_r1 <= 0x1E) {
        temp_r3                                                   = temp_r1 * 0x1F;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), u16 *, 0x1A) = (s16) (0x1F - (((s32) temp_r3 / 30)));
        return;
    }
    func_0202b1a0(temp_r0 + 0x1C, temp_r1);
    M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
}
