/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b1a0();
void func_0206d598(void) {
    s32 temp_r3;
    s32 temp_ip;
    void *temp_r0;
    void *temp_r1;

    temp_r0                                                  = (void *) func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x24)                          = (s32) (M2C_FIELD(temp_r0, s32 *, 0x24) + 1);
    temp_r3                                                  = M2C_FIELD(temp_r0, s32 *, 0x24);
    temp_ip                                                  = temp_r3 << 0xC;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), u16 *, 0xE) = (u16) (0x1000 - (temp_ip / 30));
    temp_r1                                                  = M2C_FIELD(temp_r0, void **, 0x1C);
    M2C_FIELD(temp_r1, u16 *, 0xC)                           = (u16) M2C_FIELD(temp_r1, u16 *, 0xE);
    if (M2C_FIELD(temp_r0, s32 *, 0x24) != 0x1E) {
        return;
    }
    func_0202b1a0(temp_r0 + 0x1C, temp_r1);
    M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
}
