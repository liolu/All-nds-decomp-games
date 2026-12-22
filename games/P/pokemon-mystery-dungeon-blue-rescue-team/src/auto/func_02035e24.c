/* compiler: 1.2/sp4 */
#include "m2c.h"

extern u16 data_020b2eb0;
extern u16 data_020b2eb4;
extern M2C_UNK data_020e04a4;
extern void *data_020e0534;

void func_02035e24(void) {
    M2C_FIELD(data_020e0534, M2C_UNK **, 0x34) = &data_020e04a4;
    M2C_FIELD(data_020e0534, u16 *, 0x3C)      = (u16) data_020b2eb4;
    M2C_FIELD(data_020e0534, s32 *, 0x38)      = 5;
    M2C_FIELD(data_020e0534, M2C_UNK **, 0x40) = &data_020e04a4;
    M2C_FIELD(data_020e0534, u16 *, 0x48)      = (u16) data_020b2eb0;
    M2C_FIELD(data_020e0534, s32 *, 0x44)      = 6;
    M2C_FIELD(data_020e0534, s32 *, 0x4C)      = 0;
    M2C_FIELD(data_020e0534, s16 *, 0x54)      = 0;
    M2C_FIELD(data_020e0534, s32 *, 0x50)      = 1;
}
