/* compiler: 1.2/sp4 */
#include "m2c.h"

extern u16 data_020b2eb0;
extern u16 data_020b2eb4;
extern M2C_UNK data_020e04a4;
extern void *data_020e0524;

void func_020312e8(void) {
    M2C_FIELD(data_020e0524, M2C_UNK **, 0x10) = &data_020e04a4;
    M2C_FIELD(data_020e0524, u16 *, 0x18)      = (u16) data_020b2eb4;
    M2C_FIELD(data_020e0524, s32 *, 0x14)      = 2;
    M2C_FIELD(data_020e0524, M2C_UNK **, 0x1C) = &data_020e04a4;
    M2C_FIELD(data_020e0524, u16 *, 0x24)      = (u16) data_020b2eb0;
    M2C_FIELD(data_020e0524, s32 *, 0x20)      = 3;
    M2C_FIELD(data_020e0524, s32 *, 0x28)      = 0;
    M2C_FIELD(data_020e0524, s16 *, 0x30)      = 0;
    M2C_FIELD(data_020e0524, s32 *, 0x2C)      = 1;
}
