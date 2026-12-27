#include "m2c.h"

M2C_UNK func_0200afe8(); /* extern */
extern M2C_UNK data_02157d60;
extern s8 data_0215b15c;
extern s8 data_0215b15d;
extern M2C_UNK data_0215b160;
extern M2C_UNK data_0215b820;
extern M2C_UNK data_0215d224;

void func_0203587c(void) {
    data_0215b15d = 0;
    data_0215b15c = 0;
    func_0200afe8(0, &data_0215b820, 0x1440);
    func_0200afe8(0, &data_0215b160, 0x6C0);
    func_0200afe8(0, &data_0215d224, 0xC00);
    M2C_FIELD(&data_02157d60, s16 *, 0x20) = 0;
    M2C_FIELD(&data_02157d60, s16 *, 0x50) = 0;
}
