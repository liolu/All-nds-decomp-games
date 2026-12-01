#include "m2c.h"

M2C_UNK func_0204c188();
M2C_UNK func_0204c1d0(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0204c238(M2C_UNK);
M2C_UNK func_0204c394(M2C_UNK);
M2C_UNK func_0204c624(M2C_UNK);
M2C_UNK func_0204c920(M2C_UNK);
M2C_UNK func_0204caf8(M2C_UNK);
M2C_UNK func_0204cc00(M2C_UNK);
M2C_UNK func_0204cca8(M2C_UNK);

void func_0200a5e0(void) {
    *(s32 *) 0x04001000 |= 0x10000;
    func_0204c188();
    *(u16 *) 0x04000304 &= ~0x8000;
    func_0204c1d0(1, 0, 1);
    func_0204c238(0);
    func_0204c394(0x10);
    func_0204c624(0x40);
    func_0204c920(0xB);
    func_0204caf8(0x20);
    func_0204cc00(4);
    func_0204cca8(0x100);
}
