/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0208d520();
void func_0208d4b4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) == 2) {
        func_0208d520((s32) arg0);
    }
    M2C_FIELD(arg0, u8 *, 0x18) = 0U;
}
