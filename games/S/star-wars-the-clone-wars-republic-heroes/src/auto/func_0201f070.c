/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020ada00;

u8 func_0201f070(void) {
    return M2C_FIELD(data_020ada00, u8 *, 0x1E);
}
