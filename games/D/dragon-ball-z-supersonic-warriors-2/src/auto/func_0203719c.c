#include "m2c.h"

extern u8 data_020d6060;
extern void *data_020d6064;

void func_0203719c(void) {
    if (data_020d6060 != 0xFF) {
        return;
    }
    if (M2C_FIELD(data_020d6064, u8 *, 0x84D) != 0xFF) {
        M2C_FIELD(data_020d6064, u8 *, 0x84D) = 0xFU;
    }
}
