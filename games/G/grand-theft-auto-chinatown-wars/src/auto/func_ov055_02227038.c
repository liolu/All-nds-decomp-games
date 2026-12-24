/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov055_02227050();
void func_ov055_02227038(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        func_ov055_02227050(arg0);
    }
    M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) + 1);
}
