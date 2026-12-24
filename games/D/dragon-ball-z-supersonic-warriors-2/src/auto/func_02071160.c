/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _ZN3App9resetVramEv();                      /* extern */
M2C_UNK func_02008854();                            /* extern */
M2C_UNK func_02009174();                            /* extern */
M2C_UNK func_02009e70();                            /* extern */
M2C_UNK func_0200a14c();                            /* extern */
M2C_UNK func_0200f14c();                            /* extern */
M2C_UNK func_0200fc60();                            /* extern */
M2C_UNK func_0207096c();                            /* extern */
M2C_UNK func_02070b80();                            /* extern */
M2C_UNK func_02071e54();                            /* extern */
M2C_UNK func_02072c7c();                            /* extern */

void func_02071160(void) {
    func_02071e54();
    func_02072c7c();
    func_0200fc60();
    func_0200a14c();
    _ZN3App9resetVramEv();
    func_02070b80();
    func_0207096c();
    func_02009174();
    func_02009e70();
    func_0200f14c();
    func_02008854();
    *(u16 *) 0x04000304 |= 0x8000;
}
