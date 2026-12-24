#include "m2c.h"

extern u8 data_020d6060;
extern void *data_020d6064;

u8 func_020370ec(void) {
    u8 var_r0;

    if (data_020d6060 != 0xFF) {
        return 0U;
    }
    if (M2C_FIELD(data_020d6064, u8 *, 0x84D) == 0xF0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
