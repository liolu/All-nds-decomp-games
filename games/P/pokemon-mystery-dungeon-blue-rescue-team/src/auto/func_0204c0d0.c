/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02021f68();    /* extern */
extern u16 data_020b2eb0;
extern u16 data_020b2eb4;
extern M2C_UNK data_020e04a4;
extern void *data_020e05f8;

void func_0204c0d0(void) {
    func_02021f68(data_020e05f8 + 0x270, 0, 0x14);
    M2C_FIELD(data_020e05f8, M2C_UNK **, 0x1F8) = &data_020e04a4;
    M2C_FIELD(data_020e05f8, u16 *, 0x200)      = (u16) data_020b2eb4;
    M2C_FIELD(data_020e05f8, s32 *, 0x1FC)      = 2;
    M2C_FIELD(data_020e05f8, M2C_UNK **, 0x204) = &data_020e04a4;
    M2C_FIELD(data_020e05f8, u16 *, 0x20C)      = (u16) data_020b2eb0;
    M2C_FIELD(data_020e05f8, s32 *, 0x208)      = 3;
    M2C_FIELD(data_020e05f8, s32 *, 0x210)      = 0;
    M2C_FIELD(data_020e05f8, s16 *, 0x218)      = 0;
    M2C_FIELD(data_020e05f8, s32 *, 0x214)      = 1;
}
