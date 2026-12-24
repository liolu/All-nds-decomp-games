/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ffaa84();
void func_0202a4a0(void *arg0) {
    if (*M2C_FIELD(arg0, s32 **, 0x19C) == 0) {
        func_01ffaa84((s32) arg0);
    }
}
