/* compiler: 1.2/sp4 */
#include "m2c.h"

extern u16 data_020b2eb0;
extern u16 data_020b2eb4;
extern M2C_UNK data_020e04a4;
extern void *data_020e052c;

void func_02032d98(void) {
    M2C_FIELD(data_020e052c, M2C_UNK **, 0x24) = &data_020e04a4;
    M2C_FIELD(data_020e052c, u16 *, 0x2C)      = (u16) data_020b2eb4;
    M2C_FIELD(data_020e052c, s32 *, 0x28)      = 4;
    M2C_FIELD(data_020e052c, M2C_UNK **, 0x30) = &data_020e04a4;
    M2C_FIELD(data_020e052c, u16 *, 0x38)      = (u16) data_020b2eb0;
    M2C_FIELD(data_020e052c, s32 *, 0x34)      = 5;
    M2C_FIELD(data_020e052c, s32 *, 0x3C)      = 0;
    M2C_FIELD(data_020e052c, s16 *, 0x44)      = 0;
    M2C_FIELD(data_020e052c, s32 *, 0x40)      = 1;
}
