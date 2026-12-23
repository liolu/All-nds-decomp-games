/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02019c00(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xB8) != 0) {
        M2C_FIELD(arg0, u8 *, 0xB8) = 0U;
    }
}
