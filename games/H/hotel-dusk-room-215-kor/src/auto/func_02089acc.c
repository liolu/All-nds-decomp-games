#include "m2c.h"

M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_02089ccc(); /* extern */
M2C_UNK func_02089ce4();                /* extern */
M2C_UNK func_02089cec();  /* extern */
M2C_UNK func_02089f1c();              /* extern */
M2C_UNK func_02089f30();              /* extern */
M2C_UNK func_02089f44();              /* extern */
M2C_UNK func_0209a7d0();                         /* extern */
M2C_UNK func_0209a8f0();                         /* extern */
M2C_UNK func_0209acbc(); /* extern */
M2C_UNK func_0209ad9c();                   /* extern */

s32 func_02089acc(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];

    func_0209a7d0(arg0 + 0x10);
    func_0209a7d0(arg0 + 0x14);
    func_0209a7d0(arg0 + 0x18);
    func_0209a7d0(arg0 + 0x1C);
    func_0209a7d0(arg0 + 0x20);
    func_0209a7d0(arg0 + 0x24);
    func_0209a7d0(arg0 + 0x28);
    func_0209a7d0(arg0 + 0x2C);
    func_0209a7d0(arg0 + 0x30);
    func_0209a7d0(arg0 + 0x34);
    func_0209a7d0(arg0 + 0x38);
    func_0209a8f0(arg0 + 0x6C);
    func_02089c84(arg0, 0, 0, 0);
    func_02089ccc(arg0, 0, 0, 0xFF, 0xBF);
    func_02089ce4(arg0, 1);
    func_02089cec(arg0, 0x3C, 0x3C23D70A, 0x41000000);
    func_0209acbc(sp1C, 0, 0xBDCCCCCD, 0);
    func_0209acbc(sp10, 0, 0x3F800000, 0);
    func_0209acbc(sp4, 0, 0xBDCCCCCD, 0x3F800000);
    func_02089f1c(arg0, sp1C);
    func_02089f30(arg0, sp10);
    func_02089f44(arg0, sp4);
    func_0209ad9c(sp4);
    func_0209ad9c(sp10);
    func_0209ad9c(sp1C);
    return arg0;
}
