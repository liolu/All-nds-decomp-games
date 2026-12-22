/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02021f68();    /* extern */
extern u16 data_020b2eb8;
extern u16 data_020b2ee0;
extern M2C_UNK data_020e04a4;
extern void *data_020e05ec;

void func_02047cac(void) {
    func_02021f68(data_020e05ec + 0x94, 0, 0x10);
    M2C_FIELD(data_020e05ec, M2C_UNK **, 0x34) = &data_020e04a4;
    M2C_FIELD(data_020e05ec, s16 *, 0x3C)      = 0x74A;
    M2C_FIELD(data_020e05ec, s32 *, 0x38)      = 3;
    M2C_FIELD(data_020e05ec, M2C_UNK **, 0x40) = &data_020e04a4;
    M2C_FIELD(data_020e05ec, u16 *, 0x48)      = (u16) data_020b2ee0;
    M2C_FIELD(data_020e05ec, s32 *, 0x44)      = 2;
    M2C_FIELD(data_020e05ec, M2C_UNK **, 0x4C) = &data_020e04a4;
    M2C_FIELD(data_020e05ec, u16 *, 0x54)      = (u16) data_020b2eb8;
    M2C_FIELD(data_020e05ec, s32 *, 0x50)      = 1;
    M2C_FIELD(data_020e05ec, s32 *, 0x58)      = 0;
    M2C_FIELD(data_020e05ec, s16 *, 0x60)      = 0;
    M2C_FIELD(data_020e05ec, s32 *, 0x5C)      = 1;
}
