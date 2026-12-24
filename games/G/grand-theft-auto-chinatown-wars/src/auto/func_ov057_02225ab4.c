/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov057_02225e38();
void func_ov057_02225ad4();
void func_ov057_02225ab4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xF0) = 0;
    if (func_ov057_02225e38((s32) arg0) != 0) {
        func_ov057_02225ad4((s32) (arg0 + 0x1C), 0);
    }
}
