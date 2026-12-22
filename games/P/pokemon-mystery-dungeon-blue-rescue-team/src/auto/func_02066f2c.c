/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015c9c();                         /* extern */
M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_02030910();                            /* extern */
M2C_UNK func_020625b4();       /* extern */
M2C_UNK func_0206262c(); /* extern */
extern M2C_UNK data_020b71c4;
extern M2C_UNK data_020b72e4;
extern s32 data_020e06e8;

void func_02066f2c(void) {
    func_02015c9c(data_020e06e8 + 0x388);
    func_02017d34();
    func_02015f40(0, 1, 1);
    func_02030910();
    func_0206262c(data_020e06e8 + 8, data_020e06e8 + 0x328, 0, &data_020b71c4, &data_020b72e4, 0, 0xD, 0);
    func_020625b4(data_020e06e8 + 8, 0, 1);
}
