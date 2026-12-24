/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov091_0222474c();
void func_ov091_02224734(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        func_ov091_0222474c(arg0);
    }
    M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) + 1);
}
