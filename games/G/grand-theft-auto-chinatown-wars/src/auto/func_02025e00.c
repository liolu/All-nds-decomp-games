/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02025d84();
void func_02025e00(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x62) != 0) {
        func_02025d84((s32) arg0);
    }
}
