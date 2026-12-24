/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b20f4();
s32 func_020af2b4();
void func_020a4e1c();
void func_020b20ac(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = arg0 + 0x190;
    temp_r6 = arg1 * 0x28;
    func_020b20f4(arg0 + 0x80C + (0x7C * *(s32 *) ((s8 *) temp_r4 + temp_r6)));
    *(s32 *) ((s8 *) temp_r4 + temp_r6) = -1;
    M2C_FIELD(arg0, s32 *, 0x904)       = (s32) (M2C_FIELD(arg0, s32 *, 0x904) - 1);
    func_020a4e1c(func_020af2b4((s32) (arg0 + 0x1C), arg1));
}
