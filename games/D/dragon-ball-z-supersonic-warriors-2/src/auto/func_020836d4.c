/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _ZN3App9resetVramEv();                      /* extern */
M2C_UNK func_02001014(M2C_UNK);                     /* extern */
M2C_UNK func_02004ffc();                            /* extern */
M2C_UNK func_02008854();                            /* extern */
M2C_UNK func_02009174();                            /* extern */
M2C_UNK func_02009e70();                            /* extern */
M2C_UNK func_0200a118();                            /* extern */
M2C_UNK func_0200a14c();                            /* extern */
M2C_UNK func_0200f14c();                            /* extern */
M2C_UNK func_0200f744();                            /* extern */
M2C_UNK func_0200fc60();                            /* extern */
M2C_UNK func_0207096c();                            /* extern */
M2C_UNK func_0208472c();                            /* extern */
M2C_UNK func_02085de0();                            /* extern */
extern u8 data_020d9070;

void func_020836d4(void) {
    func_0208472c();
    func_02085de0();
    func_02004ffc();
    *(u16 *) 0x04000304 |= 0x8000;
    func_0200a118();
    func_0200fc60();
    func_0200a14c();
    _ZN3App9resetVramEv();
    func_0200f744();
    func_0207096c();
    func_02009174();
    func_02009e70();
    func_0200f14c();
    func_02008854();
    if (data_020d9070 == 0) {
        func_02001014(6);
        return;
    }
    func_02001014(0xE);
}
