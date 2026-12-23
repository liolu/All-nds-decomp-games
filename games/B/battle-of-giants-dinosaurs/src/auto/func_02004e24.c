/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020afd88;
extern void *data_020c1764;

s32 func_02004e24(void) {
    return *((M2C_UNK *) ((s8 *) &data_020afd88 + (M2C_FIELD(data_020c1764, u8 *, 0x123C) * 4)));
}
