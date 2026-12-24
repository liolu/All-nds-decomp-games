/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205fc24();
void func_0205fc14(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        func_0205fc24((s32) arg0);
    }
}
