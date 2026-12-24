/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020010d4(M2C_UNK);                     /* extern */
s32 func_020010e4();                                /* extern */
s32 func_020011f8(M2C_UNK);                         /* extern */
M2C_UNK func_02002970();                            /* extern */
M2C_UNK func_02003084();                            /* extern */
M2C_UNK func_02004ffc();                            /* extern */
M2C_UNK func_0200f990();                            /* extern */
M2C_UNK func_0200f9dc();                            /* extern */
M2C_UNK func_0200faa4();                            /* extern */
M2C_UNK func_0200fc60();                            /* extern */

void func_020795c0(void) {
    if (func_020011f8(0x200) == 0) {
        return;
    }
    if (func_020011f8(0x100) == 0) {
        return;
    }
    if (func_020011f8(4) == 0) {
        return;
    }
    if (func_020011f8(8) == 0) {
        return;
    }
    if (func_020011f8(1) != 0) {
        return;
    }
    if (func_020011f8(2) != 0) {
        return;
    }
    if (func_020011f8(0x400) != 0) {
        return;
    }
    if (func_020011f8(0x800) != 0) {
        return;
    }
    if (func_020010e4() != 2) {
        return;
    }
    func_02002970();
    func_02003084();
    func_02004ffc();
    func_0200f9dc();
    func_0200f990();
    func_0200faa4();
    func_0200fc60();
    func_020010d4(7);
}
