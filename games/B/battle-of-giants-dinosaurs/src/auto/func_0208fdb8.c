/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0208fdb8(void *arg0, s32 *arg1) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) *arg1;
        *arg1 += M2C_FIELD(arg0, u16 *, 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
