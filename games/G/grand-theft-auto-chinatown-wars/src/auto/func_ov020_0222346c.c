/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov020_02223484();
void func_ov020_0222346c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        func_ov020_02223484(arg0);
    }
    M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) + 1);
}
