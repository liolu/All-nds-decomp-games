/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02021f68();    /* extern */
extern u16 data_020b2eb0;
extern u16 data_020b2eb4;
extern M2C_UNK data_020e04a4;
extern void *data_020e05a4;

void func_02040f64(void) {
    func_02021f68(data_020e05a4 + 0xCC, 0, 0x10);
    M2C_FIELD(data_020e05a4, M2C_UNK **, 0x6C) = &data_020e04a4;
    M2C_FIELD(data_020e05a4, u16 *, 0x74)      = (u16) data_020b2eb4;
    M2C_FIELD(data_020e05a4, s32 *, 0x70)      = 0x10;
    M2C_FIELD(data_020e05a4, M2C_UNK **, 0x78) = &data_020e04a4;
    M2C_FIELD(data_020e05a4, u16 *, 0x80)      = (u16) data_020b2eb0;
    M2C_FIELD(data_020e05a4, s32 *, 0x7C)      = 0x11;
    M2C_FIELD(data_020e05a4, s32 *, 0x84)      = 0;
    M2C_FIELD(data_020e05a4, s16 *, 0x8C)      = 0;
    M2C_FIELD(data_020e05a4, s32 *, 0x88)      = -1;
}
