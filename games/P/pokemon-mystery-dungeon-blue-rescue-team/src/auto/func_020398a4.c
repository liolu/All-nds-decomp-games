/* compiler: 1.2/sp4 */
#include "m2c.h"

extern u16 data_020b2eb0;
extern u16 data_020b2eb4;
extern M2C_UNK data_020e04a4;
extern void *data_020e055c;

void func_020398a4(void) {
    M2C_FIELD(data_020e055c, M2C_UNK **, 0x1B8) = &data_020e04a4;
    M2C_FIELD(data_020e055c, u16 *, 0x1C0)      = (u16) data_020b2eb4;
    M2C_FIELD(data_020e055c, s32 *, 0x1BC)      = 2;
    M2C_FIELD(data_020e055c, M2C_UNK **, 0x1C4) = &data_020e04a4;
    M2C_FIELD(data_020e055c, u16 *, 0x1CC)      = (u16) data_020b2eb0;
    M2C_FIELD(data_020e055c, s32 *, 0x1C8)      = 3;
    M2C_FIELD(data_020e055c, s32 *, 0x1D0)      = 0;
    M2C_FIELD(data_020e055c, s16 *, 0x1D8)      = 0;
    M2C_FIELD(data_020e055c, s32 *, 0x1D4)      = 1;
}
