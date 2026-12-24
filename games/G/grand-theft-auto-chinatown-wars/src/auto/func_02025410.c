/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020253bc();
void func_02025410(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x62) != 0) {
        func_020253bc((s32) arg0);
    }
}
