#include "m2c.h"

M2C_UNK func_0204c1d0(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0204c238(M2C_UNK);
M2C_UNK func_0204c394(M2C_UNK);
M2C_UNK func_0204c624(M2C_UNK);
M2C_UNK func_0204c774(M2C_UNK);
M2C_UNK func_0204c874(M2C_UNK);
M2C_UNK func_0204c920(M2C_UNK);
M2C_UNK func_0204caf8(M2C_UNK);
M2C_UNK func_0204cc00(M2C_UNK);
M2C_UNK func_0204cca8(M2C_UNK);
M2C_UNK func_0204cd18(M2C_UNK);
M2C_UNK func_0204cd98(M2C_UNK);
extern s32 data_020692cc;

void func_02021b08(void) {
    *(u16 *) 0x04000304 &= ~0x8000;
    func_0204c1d0(1, 0, 1);
    func_0204c394(0x10);
    func_0204c624(2);
    func_0204c774(0);
    func_0204c874(0);
    func_0204c920(0xD);
    func_0204caf8(0x20);
    func_0204c238(0);
    if (data_020692cc == 2) {
        func_0204cc00(0x180);
        func_0204cca8(0);
    } else {
        func_0204cc00(0x80);
        func_0204cca8(0x100);
    }
    func_0204cd18(0);
    func_0204cd98(0);
}
