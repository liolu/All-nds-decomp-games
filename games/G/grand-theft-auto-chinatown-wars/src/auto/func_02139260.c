/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    u32 f : 24;
} BF_u32_0_24;

u32 func_02139260(void *arg0) {

    if (1 & (M2C_FIELD(arg0, u32 *, 0x1C) >> 0x18)) {
        return ((BF_u32_0_24 *) ((s8 *) (arg0) + (0x1C)))->f;
    }
    return M2C_FIELD(arg0, u32 *, 8);
}
