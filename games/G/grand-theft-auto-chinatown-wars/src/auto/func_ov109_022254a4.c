/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020abc28();
s32 func_02002010();
void func_ov109_022254a4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x8C) = 1;
    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    func_020abc28((s32) (arg0 + 0x28), arg1);
    func_02002010((s32) (arg0 + 0x88), 3);
}
