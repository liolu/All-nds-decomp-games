/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020088a0();                            /* extern */
M2C_UNK func_02008d7c();                            /* extern */
M2C_UNK func_02009188();                            /* extern */
M2C_UNK func_02009f44();                            /* extern */
M2C_UNK func_0200f1ec(M2C_UNK);                     /* extern */
M2C_UNK func_0200fe14();                            /* extern */
M2C_UNK func_02070978();                            /* extern */
M2C_UNK func_02073204(M2C_UNK);                     /* extern */
M2C_UNK func_0208e894();                            /* extern */
M2C_UNK func_0209b248();                            /* extern */
s32 func_0209b6c4();                                /* extern */
s32 func_0209b99c();                                /* extern */
M2C_UNK func_0209bfc0();                            /* extern */
M2C_UNK func_0209c070();                            /* extern */
s32 func_0209c114();                                /* extern */
M2C_UNK func_020a4c94(s32, M2C_UNK);                /* extern */

s32 func_0209b5bc(void) {
    *(u16 *) 0x04000304 |= 0x8000;
    func_0208e894();
    func_020a4c94(0x0400006C, -0x10);
    func_020a4c94(0x0400106C, -0x10);
    func_020088a0();
    func_02008d7c();
    func_0200f1ec(0x20);
    func_02009188();
    func_02009f44();
    if (func_0209b6c4() == 0) {
        return 0;
    }
    if (func_0209b99c() == 0) {
        return 0;
    }
    if (func_0209c114() == 0) {
        return 0;
    }
    func_0209c070();
    func_0209bfc0();
    func_0209b248();
    func_02070978();
    func_0200fe14();
    func_02073204(0);
    return 1;
}
