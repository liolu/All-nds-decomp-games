#include "m2c.h"

M2C_UNK func_02001510();                /* extern */
M2C_UNK func_02079014();       /* extern */
M2C_UNK func_02079df8();                   /* extern */
M2C_UNK func_0207c200();   /* extern */
M2C_UNK func_0207de44(); /* extern */
extern M2C_UNK data_020efd44;
extern M2C_UNK data_0210f388;

void func_02078768(void) {
    func_0207de44(3, 0, 0, 0, 0, 0, 0, 0, 0, 3, 6, 2, 5, 1, 3, 0, 1, 0, 1);
    func_02001510(0x0400006C, 0);
    func_02001510(0x0400106C, 0);
    M2C_FIELD((void *) 0x05000000, s16 *, 0)     = 0;
    M2C_FIELD((void *) 0x05000000, s16 *, 0x400) = 0;
    func_0207c200(3, 0, 0x78);
    func_02079014(*(u16 *) 0x04001008 | 0x80000000, 1, 0);
    func_02079df8(&data_020efd44);
    M2C_FIELD(&data_0210f388, u8 *, 3) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 3) + 1);
}
