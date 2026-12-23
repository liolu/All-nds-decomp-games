/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020032e8();                            /* extern */
M2C_UNK func_02003360();                            /* extern */
M2C_UNK func_0200336c();                            /* extern */
M2C_UNK func_02003468();                         /* extern */
M2C_UNK func_020034c0();                         /* extern */
M2C_UNK func_020034e4();                   /* extern */
M2C_UNK func_02111394();                            /* extern */
extern M2C_UNK data_0213189c;

void func_020033fc(void) {
    func_020034e4(&data_0213189c);
    func_020032e8();
    func_02003360();
    func_0200336c();
    func_020034c0(0);
    *(u16 *) 0x04000050 |= 0x3040;
    *(u16 *) 0x04001050 |= 0x3040;
    func_02003468(0x10);
    func_02111394();
    *(s32 *) 0x04001000 |= 0x10000;
}
