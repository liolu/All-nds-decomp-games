/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02021f68();    /* extern */
extern u16 data_020b2eb0;
extern u16 data_020b2eb4;
extern M2C_UNK data_020e04a4;
extern void *data_020e05bc;

void func_02043900(void) {
    func_02021f68(data_020e05bc + 0x7C, 0, 0x10);
    M2C_FIELD(data_020e05bc, M2C_UNK **, 0x1C) = &data_020e04a4;
    M2C_FIELD(data_020e05bc, u16 *, 0x24)      = (u16) data_020b2eb4;
    M2C_FIELD(data_020e05bc, s32 *, 0x20)      = 5;
    M2C_FIELD(data_020e05bc, M2C_UNK **, 0x28) = &data_020e04a4;
    M2C_FIELD(data_020e05bc, u16 *, 0x30)      = (u16) data_020b2eb0;
    M2C_FIELD(data_020e05bc, s32 *, 0x2C)      = 6;
    M2C_FIELD(data_020e05bc, s32 *, 0x34)      = 0;
    M2C_FIELD(data_020e05bc, s16 *, 0x3C)      = 0;
    M2C_FIELD(data_020e05bc, s32 *, 0x38)      = 1;
}
