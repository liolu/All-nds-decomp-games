/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020764c8(void *arg0, u8 *arg1, u8 *arg2) {
    M2C_FIELD(arg0, u8 *, 0) = (u8) *arg1;
    M2C_FIELD(arg0, u8 *, 1) = (u8) *arg2;
}
