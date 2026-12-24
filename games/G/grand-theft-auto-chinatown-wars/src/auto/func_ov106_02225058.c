/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov106_02225070();
void func_ov106_02225058(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        func_ov106_02225070(arg0);
    }
    M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) + 1);
}
