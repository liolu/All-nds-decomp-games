#include "m2c.h"

extern u16 data_02111958;

u8 func_02099384(void) {
    return (u8) ((u32) (data_02111958 << 0x14) >> 0x1F);
}
