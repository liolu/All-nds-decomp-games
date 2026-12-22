/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02021f68();    /* extern */
extern u16 data_020b2eb8;
extern M2C_UNK data_020e04a4;
extern void *data_020e05a4;

void func_0204157c(void) {
    func_02021f68(data_020e05a4 + 0xCC, 0, 0x10);
    M2C_FIELD(data_020e05a4, M2C_UNK **, 0x6C) = &data_020e04a4;
    M2C_FIELD(data_020e05a4, s16 *, 0x74)      = 0x761;
    M2C_FIELD(data_020e05a4, s32 *, 0x70)      = 2;
    M2C_FIELD(data_020e05a4, M2C_UNK **, 0x78) = &data_020e04a4;
    M2C_FIELD(data_020e05a4, s16 *, 0x80)      = 0x769;
    M2C_FIELD(data_020e05a4, s32 *, 0x7C)      = 0xB;
    M2C_FIELD(data_020e05a4, M2C_UNK **, 0x84) = &data_020e04a4;
    M2C_FIELD(data_020e05a4, u16 *, 0x8C)      = (u16) data_020b2eb8;
    M2C_FIELD(data_020e05a4, s32 *, 0x88)      = 1;
    M2C_FIELD(data_020e05a4, s32 *, 0x90)      = 0;
    M2C_FIELD(data_020e05a4, s16 *, 0x98)      = 0;
    M2C_FIELD(data_020e05a4, s32 *, 0x94)      = 1;
}
