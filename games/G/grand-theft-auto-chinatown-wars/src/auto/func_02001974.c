/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff8160();
s32 func_01ff8114();
void func_02001974(s32 arg0, s32 arg1) {
    s16 temp_r1;
    s32 temp_r0;
    s32 temp_r6;

    func_01ff8160(arg0);
    temp_r6                      = func_01ff8114(arg1 + 0x4000);
    temp_r0                      = func_01ff8114(arg1);
    temp_r1                      = (s16) temp_r6;
    M2C_FIELD(arg0, s16 *, 0)    = temp_r1;
    M2C_FIELD(arg0, s16 *, 0xC)  = (s16) temp_r0;
    M2C_FIELD(arg0, s16 *, 4)    = (s16) (0 - temp_r0);
    M2C_FIELD(arg0, s16 *, 0x10) = temp_r1;
}
