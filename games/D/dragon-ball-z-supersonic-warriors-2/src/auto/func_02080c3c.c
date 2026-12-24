/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200baac(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0200c3c4();                            /* extern */
extern M2C_UNK data_020d8dc4;
extern M2C_UNK data_020d8dec;

void func_02080c3c(void) {
    M2C_FIELD(&data_020d8dec, s8 *, 0x36)  = 1;
    M2C_FIELD(&data_020d8dec, s16 *, 0x30) = 0;
    M2C_FIELD(&data_020d8dec, s8 *, 0x37)  = 0;
    M2C_FIELD(&data_020d8dec, s16 *, 0x32) = 0;
    M2C_FIELD(&data_020d8dec, s8 *, 0x38)  = 0;
    M2C_FIELD(&data_020d8dec, s16 *, 0x34) = 0;
    M2C_FIELD(&data_020d8dc4, s8 *, 0x24)  = 1;
    M2C_FIELD(&data_020d8dc4, s16 *, 0x20) = 0;
    M2C_FIELD(&data_020d8dc4, s8 *, 0x25)  = 0;
    M2C_FIELD(&data_020d8dc4, s16 *, 0x22) = 0;
    func_0200baac(3, M2C_FIELD(&data_020d8dec, s32 *, 8), 0xD00, 0x40);
    func_0200baac(3, M2C_FIELD(&data_020d8dec, s32 *, 0x18), 0xD40, 0x40);
    func_0200baac(3, M2C_FIELD(&data_020d8dec, s32 *, 0x28), 0xD80, 0x40);
    func_0200baac(3, M2C_FIELD(&data_020d8dc4, s32 *, 8), 0xDC0, 0x40);
    func_0200baac(3, M2C_FIELD(&data_020d8dc4, s32 *, 0x18), 0xE00, 0x40);
    func_0200c3c4();
}
