/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0207de9c();
void func_0206f89c();
void func_0207dc74();
void func_0207df54(void *arg0) {
    u32 st;

    st = M2C_FIELD(arg0, u32 *, 0x20);
    switch (st) {
    case 0:
        M2C_FIELD(arg0, u32 *, 0x20) = 1U;
        return;
    case 1:
        M2C_FIELD(arg0, u32 *, 0x20) = 2U;
        return;
    case 2:
        if (func_0207de9c(arg0) != 0) {
            return;
        }
        func_0206f89c(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54), 0x10);
        M2C_FIELD(arg0, u32 *, 0x20) = 3U;
        return;
    case 3:
        if (func_0207de9c(arg0) != 0) {
            return;
        }
        func_0207dc74(arg0);
        M2C_FIELD(arg0, s32 *, 0x1C) = 1;
        M2C_FIELD(arg0, u32 *, 0x20) = 4U;
        return;
    case 4:
        M2C_FIELD(arg0, u32 *, 0x20) = 5U;
        return;
    case 5:
        return;
    }
}
