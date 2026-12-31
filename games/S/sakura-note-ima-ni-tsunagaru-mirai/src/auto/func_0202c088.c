/* compiler: 2.0/sp1p5 -O0,p */
#include "m2c.h"

extern M2C_UNK data_020af414;

s16 func_0202c088(void) {
    M2C_FIELD(&data_020af414, u32 *, 4) = (u32) ((M2C_FIELD(&data_020af414, u32 *, 4) * 0x41C64E6D) + 0x3039);
    return (s16) ((u32) M2C_FIELD(&data_020af414, u32 *, 4) >> 0x10);
}
