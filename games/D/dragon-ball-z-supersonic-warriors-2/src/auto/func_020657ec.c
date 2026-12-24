/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _ZN3App9resetVramEv();                      /* extern */
M2C_UNK func_02001014(M2C_UNK);                     /* extern */
M2C_UNK func_02003084();                            /* extern */
M2C_UNK func_02008854();                            /* extern */
M2C_UNK func_02008ce0();                            /* extern */
M2C_UNK func_02009174();                            /* extern */
M2C_UNK func_02009e70();                            /* extern */
M2C_UNK func_0200a14c();                            /* extern */
M2C_UNK func_0200ad1c();                            /* extern */
M2C_UNK func_0200f14c();                            /* extern */
M2C_UNK func_0200f744();                            /* extern */
M2C_UNK func_0200fc60();                            /* extern */
M2C_UNK func_02067a78();                            /* extern */
M2C_UNK func_0206afa4();                            /* extern */

void func_020657ec(void) {
    func_02067a78();
    func_0206afa4();
    func_0200fc60();
    func_02003084();
    func_0200ad1c();
    func_0200f744();
    func_0200a14c();
    _ZN3App9resetVramEv();
    func_02009174();
    func_02009e70();
    func_0200f14c();
    func_02008ce0();
    func_02008854();
    *(u16 *) 0x04001008 &= ~3;
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | 1;
    *(u16 *) 0x0400100C = (*(u16 *) 0x0400100C & ~3) | 2;
    *(u16 *) 0x0400100E = (*(u16 *) 0x0400100E & ~3) | 3;
    *(s32 *) 0x04001010 = 0;
    *(s32 *) 0x04001014 = 0;
    *(s32 *) 0x04001018 = 0;
    *(s32 *) 0x0400101C = 0;
    func_02001014(2);
}
