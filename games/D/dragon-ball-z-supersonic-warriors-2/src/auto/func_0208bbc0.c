/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020088a0();                            /* extern */
M2C_UNK func_02008d7c();                            /* extern */
M2C_UNK func_02009188();                            /* extern */
M2C_UNK func_02009f44();                            /* extern */
M2C_UNK func_0200f1ec(M2C_UNK);                     /* extern */
M2C_UNK func_0200fbf8();                            /* extern */
M2C_UNK func_0200fe14();                            /* extern */
M2C_UNK func_02070978();                            /* extern */
s32 func_0208ba68();                                /* extern */
s32 func_0208db54();                                /* extern */
s32 func_0208dfa8();                                /* extern */
M2C_UNK func_0208e894();                            /* extern */

s32 func_0208bbc0(void) {
    *(u16 *) 0x04000304 |= 0x8000;
    func_0208e894();
    func_020088a0();
    func_02008d7c();
    func_0200f1ec(0x20);
    func_02009188();
    func_02009f44();
    if (func_0208db54() == 0) {
        return 0;
    }
    if (func_0208dfa8() == 0) {
        return 0;
    }
    if (func_0208ba68() == 0) {
        return 0;
    }
    func_0200fe14();
    func_0200fbf8();
    func_02070978();
    return 1;
}
