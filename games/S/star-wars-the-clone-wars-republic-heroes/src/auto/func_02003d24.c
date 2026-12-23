/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02003d24(void *arg0) {
    if ((2 & M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), u8 *, 0xCC)) == 2) {
        return 1;
    }
    return 0;
}
