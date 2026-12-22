/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020026f8();                            /* extern */
M2C_UNK func_02003f1c();                            /* extern */
M2C_UNK func_02004980();                            /* extern */
M2C_UNK func_02004b90();                            /* extern */
M2C_UNK func_0200a9a0();                     /* extern */
M2C_UNK func_0200c210();                            /* extern */
M2C_UNK func_02029460();                            /* extern */
M2C_UNK func_0202b5b4();                            /* extern */
M2C_UNK func_0202d430();                            /* extern */
M2C_UNK func_0202dc78();                            /* extern */
M2C_UNK func_0202dfc0();                            /* extern */
M2C_UNK func_0202e674();                /* extern */
M2C_UNK func_02033bc8();                            /* extern */
M2C_UNK func_02033d80();                            /* extern */
extern s32 data_020e5a4c;

s32 func_020294a0(void) {
    func_02003f1c();
    func_0200a9a0(3);
    func_02029460();
    func_020026f8();
    data_020e5a4c = 1;
    func_02033bc8();
    func_02033d80();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_0200c210();
    func_0202d430();
    func_0202dc78();
    func_0202b5b4();
    func_0202dfc0();
    func_0202e674(0, 0x4A8);
    func_0202e674(1, 0x4A8);
    func_02004980();
    func_02004b90();
    return 1;
}
