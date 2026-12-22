/* compiler: 1.2/sp4 */
#include "m2c.h"

extern u16 data_020b2ee0;
extern M2C_UNK data_020e04a4;
extern void *data_020e064c;

void func_0205767c(void) {
    M2C_FIELD(data_020e064c, M2C_UNK **, 0x12C) = &data_020e04a4;
    M2C_FIELD(data_020e064c, s16 *, 0x134)      = 0x854;
    M2C_FIELD(data_020e064c, s32 *, 0x130)      = 2;
    M2C_FIELD(data_020e064c, M2C_UNK **, 0x138) = &data_020e04a4;
    M2C_FIELD(data_020e064c, u16 *, 0x140)      = (u16) data_020b2ee0;
    M2C_FIELD(data_020e064c, s32 *, 0x13C)      = 3;
    M2C_FIELD(data_020e064c, s32 *, 0x144)      = 0;
    M2C_FIELD(data_020e064c, s16 *, 0x14C)      = 0;
    M2C_FIELD(data_020e064c, s32 *, 0x148)      = 1;
}
