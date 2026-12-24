/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202c628();
void func_020f93c8();
s32 func_02034ff8(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xE58) >= 0) {
        return 0;
    }
    if (func_0202c628((s32) arg0) != 0) {
        func_020f93c8((s32) (arg0 + 0xE54), M2C_FIELD(arg0, s32 *, 0xE7C));
        return 1;
    }
    return 0;
}
