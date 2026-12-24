/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s16 func_020731f4();                                /* extern */
M2C_UNK func_02074090(s16);                         /* extern */
extern M2C_UNK data_020d6850;

void func_020741a0(void) {
    M2C_FIELD(&data_020d6850, s16 *, 0x10) = func_020731f4();
    M2C_FIELD(&data_020d6850, s16 *, 0x16) = 0xF;
    M2C_FIELD(&data_020d6850, s16 *, 0x18) = 0x1F;
    M2C_FIELD(&data_020d6850, s16 *, 0x1A) = 0x64;
    M2C_FIELD(&data_020d6850, s16 *, 0x12) = 0;
    M2C_FIELD(&data_020d6850, s16 *, 0x14) = 0;
    func_02074090(M2C_FIELD(&data_020d6850, s16 *, 0x10));
}
