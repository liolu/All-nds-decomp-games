/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02021f68();    /* extern */
extern M2C_UNK data_020e04a4;
extern void *data_020e05a4;

void func_02040ea0(void) {
    func_02021f68(data_020e05a4 + 0xCC, 0, 0x10);
    M2C_FIELD(data_020e05a4, M2C_UNK **, 0x6C) = &data_020e04a4;
    M2C_FIELD(data_020e05a4, s16 *, 0x74)      = 0x76A;
    M2C_FIELD(data_020e05a4, s32 *, 0x70)      = 0xD;
    M2C_FIELD(data_020e05a4, M2C_UNK **, 0x78) = &data_020e04a4;
    M2C_FIELD(data_020e05a4, s16 *, 0x80)      = 0x76B;
    M2C_FIELD(data_020e05a4, s32 *, 0x7C)      = 0xE;
    M2C_FIELD(data_020e05a4, M2C_UNK **, 0x84) = &data_020e04a4;
    M2C_FIELD(data_020e05a4, s16 *, 0x8C)      = 0x76C;
    M2C_FIELD(data_020e05a4, s32 *, 0x88)      = 0xF;
    M2C_FIELD(data_020e05a4, s32 *, 0x90)      = 0;
    M2C_FIELD(data_020e05a4, s16 *, 0x98)      = 0;
    M2C_FIELD(data_020e05a4, s32 *, 0x94)      = 1;
}
