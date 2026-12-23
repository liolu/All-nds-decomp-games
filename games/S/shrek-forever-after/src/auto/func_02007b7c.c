/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200796c();                            /* extern */
M2C_UNK func_020079e4();                            /* extern */
M2C_UNK func_020079f0();                            /* extern */
M2C_UNK func_02007a80();                   /* extern */
M2C_UNK func_02007be8();                         /* extern */
M2C_UNK func_02007c40();                         /* extern */
M2C_UNK func_020e6cc4();                            /* extern */
extern M2C_UNK data_020f0ce8;
extern s32 data_0213bb70;

void func_02007b7c(void) {
    func_02007a80(&data_020f0ce8);
    func_0200796c();
    func_020079e4();
    func_020079f0();
    func_02007c40(0);
    *(u16 *) 0x04000050 |= 0x3040;
    *(u16 *) 0x04001050 |= 0x3040;
    func_02007be8(0x10);
    func_020e6cc4();
    *(s32 *) 0x04001000 |= 0x10000;
    data_0213bb70 = 0;
}
