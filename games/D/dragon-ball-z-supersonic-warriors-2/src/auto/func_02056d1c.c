#include "m2c.h"

extern u8 data_020d6200;
extern void *data_020d6204;

u8 func_02056d1c(void) {
    if (data_020d6200 != 0xFF) {
        return 0U;
    }
    return (u8) M2C_FIELD(M2C_FIELD(data_020d6204, void **, 0x30), s32 *, 0x2058);
}
