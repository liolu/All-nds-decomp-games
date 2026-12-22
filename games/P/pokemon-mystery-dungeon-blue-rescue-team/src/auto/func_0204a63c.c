/* compiler: 1.2/sp4 */
#include "m2c.h"

extern u16 data_020b2eb0;
extern u16 data_020b2eb4;
extern M2C_UNK data_020e04a4;
extern void *data_020e05f4;

void func_0204a63c(void) {
    M2C_FIELD(data_020e05f4, M2C_UNK **, 0x338) = &data_020e04a4;
    M2C_FIELD(data_020e05f4, u16 *, 0x340)      = (u16) data_020b2eb4;
    M2C_FIELD(data_020e05f4, s32 *, 0x33C)      = 2;
    M2C_FIELD(data_020e05f4, M2C_UNK **, 0x344) = &data_020e04a4;
    M2C_FIELD(data_020e05f4, u16 *, 0x34C)      = (u16) data_020b2eb0;
    M2C_FIELD(data_020e05f4, s32 *, 0x348)      = 3;
    M2C_FIELD(data_020e05f4, s32 *, 0x350)      = 0;
    M2C_FIELD(data_020e05f4, s16 *, 0x358)      = 0;
    M2C_FIELD(data_020e05f4, s32 *, 0x354)      = 1;
}
