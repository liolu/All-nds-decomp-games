/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020db320();
s32 func_020db2a4();
void func_020dae60();
void func_020db7d8(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 9) != 2) && (func_020db320((s32) arg0) == 1) && (func_020db2a4((s32) arg0) == 0)) {
        func_020dae60((s32) arg0);
    }
}
