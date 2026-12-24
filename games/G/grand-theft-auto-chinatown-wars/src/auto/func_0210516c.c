/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02100cc0(); /* extern */
M2C_UNK func_02100ce8(); /* extern */
s32 func_02102dac();             /* extern */
void *func_021095c4();                              /* extern */
M2C_UNK func_0213509c(); /* extern */
extern M2C_UNK data_0216bd28;
extern M2C_UNK data_0216bd3c;
extern M2C_UNK data_0216bd70;
extern M2C_UNK data_0216bd74;

s32 func_0210516c(void) {
    s32 sp20[3];
    s32 sp0[8];

    if (M2C_FIELD(func_021095c4(), u8 *, 0x15) != 2) {
        return 0;
    }
    func_0213509c(sp20, 0xC, &data_0216bd28, M2C_FIELD(func_021095c4(), u8 *, 0x16) + 1);
    func_02100cc0(&data_0216bd70, sp20, sp0, 0x2F);
    func_0213509c(sp20, 0xC, &data_0216bd28, M2C_FIELD(func_021095c4(), u8 *, 0xD) + 1);
    func_02100ce8(&data_0216bd74, sp20, sp0, 0x2F);
    func_0213509c(sp20, 0xC, &data_0216bd28, 3);
    func_02100ce8(&data_0216bd3c, sp20, sp0, 0x2F);
    return func_02102dac(6, sp0, 0);
}
