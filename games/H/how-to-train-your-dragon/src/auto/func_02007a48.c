/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007838();                            /* extern */
M2C_UNK func_020078b0();                            /* extern */
M2C_UNK func_020078bc();                            /* extern */
M2C_UNK func_0200794c();                   /* extern */
M2C_UNK func_02007ab4();                         /* extern */
M2C_UNK func_02007b0c();                         /* extern */
M2C_UNK func_020c7384();                            /* extern */
extern M2C_UNK data_020d6458;
extern s32 data_020fdc54;

void func_02007a48(void) {
    func_0200794c(&data_020d6458);
    func_02007838();
    func_020078b0();
    func_020078bc();
    func_02007b0c(0);
    *(u16 *) 0x04000050 |= 0x3040;
    *(u16 *) 0x04001050 |= 0x3040;
    func_02007ab4(0x10);
    func_020c7384();
    *(s32 *) 0x04001000 |= 0x10000;
    data_020fdc54 = 0;
}
