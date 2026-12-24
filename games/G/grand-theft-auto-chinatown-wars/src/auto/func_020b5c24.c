/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c1c7c();
void func_020c1c9c();
void func_020b5c24(s32 arg0) {
    if (*(M2C_UNK *) arg0 != (arg0 - 8)) {
        func_020c1c7c(arg0);
        func_020c1c9c(arg0);
    }
}
