/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008774();                            /* extern */
M2C_UNK func_020087ec();                            /* extern */
M2C_UNK func_020087f8();                            /* extern */
M2C_UNK func_02008888();                   /* extern */
M2C_UNK func_020089f0();                         /* extern */
M2C_UNK func_02008a48();                         /* extern */
M2C_UNK func_02165bfc();                            /* extern */
extern M2C_UNK data_02175af8;
extern s32 data_021a56b0;

void func_02008984(void) {
    func_02008888(&data_02175af8);
    func_02008774();
    func_020087ec();
    func_020087f8();
    func_02008a48(0);
    *(u16 *) 0x04000050 |= 0x3040;
    *(u16 *) 0x04001050 |= 0x3040;
    func_020089f0(0x10);
    func_02165bfc();
    *(s32 *) 0x04001000 |= 0x10000;
    data_021a56b0 = 0;
}
