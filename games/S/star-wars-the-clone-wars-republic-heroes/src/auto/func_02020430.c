/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020ad91c;

s32 func_02020430(void) {
    return M2C_FIELD(data_020ad91c, s32 *, 0x6D4);
}
