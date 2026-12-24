#include "m2c.h"

extern u8 data_020d6060;
extern void *data_020d6064;

void func_020371d0(void) {
    if (data_020d6060 != 0xFF) {
        return;
    }
    if (M2C_FIELD(data_020d6064, u8 *, 0x84D) != 0xFF) {
        M2C_FIELD(data_020d6064, u8 *, 0x84D) = 0U;
    }
}
