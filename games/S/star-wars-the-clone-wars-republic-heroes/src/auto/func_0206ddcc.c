/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ddcc(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0) == 0x4D) && (M2C_FIELD(arg0, u16 *, 2) == 0x5450)) {
        return 1;
    }
    return 0;
}
