/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f60a0();
void func_02044398();
s32 func_0200d0b8();
void func_0204925c(s32 arg0) {
    s32 sp10[3];
    s32 spC[1];
    void *temp_r0;

    (*(s32 *) sp10)           = 0;
    M2C_FIELD(sp10, s32 *, 4) = 0;
    M2C_FIELD(sp10, s32 *, 8) = 0;
    (*(s16 *) spC)            = 0x1000;
    func_020f60a0(arg0, arg0 + 0x30, 9, (s32) spC, /* extra? */ sp10, /* extra? */ 0, /* extra? */ 0);
    func_02044398(arg0, 0xF00);
    if (M2C_FIELD(arg0, u8 *, 0x1AE) != 0) {
        temp_r0                      = (void *) func_0200d0b8(arg0 + 0x19C);
        M2C_FIELD(temp_r0, s32 *, 4) = (s32) (0xC0FFFFFF & M2C_FIELD(temp_r0, s32 *, 4));
    }
}
