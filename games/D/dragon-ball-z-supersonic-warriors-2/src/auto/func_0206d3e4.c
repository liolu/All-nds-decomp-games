/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _ZN3App9resetVramEv();                      /* extern */
M2C_UNK func_02008854();                            /* extern */
M2C_UNK func_02008ce0();                            /* extern */
M2C_UNK func_02009174();                            /* extern */
M2C_UNK func_02009e70();                            /* extern */
M2C_UNK func_0200a14c();                            /* extern */
M2C_UNK func_0200f14c();                            /* extern */
M2C_UNK func_0200f744();                            /* extern */
M2C_UNK func_0200fc60();                            /* extern */
M2C_UNK func_0206afa4();                            /* extern */
M2C_UNK func_0206f5e0();                            /* extern */
M2C_UNK func_0207096c();                            /* extern */

void func_0206d3e4(void) {
    func_0206afa4();
    func_0206f5e0();
    func_0200fc60();
    func_0207096c();
    func_0200a14c();
    _ZN3App9resetVramEv();
    func_0200f744();
    func_02009174();
    func_02009e70();
    func_0200f14c();
    func_02008ce0();
    func_02008854();
    *(u16 *) 0x04000304 |= 0x8000;
    *(s32 *) 0x04000010 = 0;
    *(s32 *) 0x04000014 = 0;
    *(s32 *) 0x04000018 = 0;
    *(s32 *) 0x0400001C = 0;
    *(s32 *) 0x04001010 = 0;
    *(s32 *) 0x04001014 = 0;
    *(s32 *) 0x04001018 = 0;
    *(s32 *) 0x0400101C = 0;
}
