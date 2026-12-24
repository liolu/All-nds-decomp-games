/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov090_02222f18();
void func_020b7d30();
void func_ov090_02223030(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x150) = arg1;
    if (func_ov090_02222f18((s32) arg0) != 0) {
        func_020b7d30((s32) (arg0 + 0x1C), arg1);
    }
}
