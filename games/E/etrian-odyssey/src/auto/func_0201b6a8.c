#include "m2c.h"

extern void *data_020e9c68;

u8 func_0201b6a8(void) {
    return (u8) (M2C_FIELD(data_020e9c68, u8 *, 0xA0F) - M2C_FIELD(data_020e9c68, u8 *, 0xA0E));
}
