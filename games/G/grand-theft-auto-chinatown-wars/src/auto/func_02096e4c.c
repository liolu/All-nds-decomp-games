/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200e2e4();
extern M2C_UNK data_027e019c;

void func_02096e4c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x86) != 0) {
        func_0200e2e4((s32) &data_027e019c, (s32) arg0);
    }
}
