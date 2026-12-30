#include "m2c.h"

M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208a7c0(); /* extern */
M2C_UNK func_0208a7d8();                /* extern */
M2C_UNK func_0208a7e0();  /* extern */
M2C_UNK func_0208aa10();              /* extern */
M2C_UNK func_0208aa24();              /* extern */
M2C_UNK func_0208aa38();              /* extern */
M2C_UNK func_0209a86c();                         /* extern */
M2C_UNK func_0209a98c();                         /* extern */
M2C_UNK func_0209ad58(); /* extern */
M2C_UNK func_0209ae38();                   /* extern */

s32 func_0208a5c0(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];

    func_0209a86c(arg0 + 0x10);
    func_0209a86c(arg0 + 0x14);
    func_0209a86c(arg0 + 0x18);
    func_0209a86c(arg0 + 0x1C);
    func_0209a86c(arg0 + 0x20);
    func_0209a86c(arg0 + 0x24);
    func_0209a86c(arg0 + 0x28);
    func_0209a86c(arg0 + 0x2C);
    func_0209a86c(arg0 + 0x30);
    func_0209a86c(arg0 + 0x34);
    func_0209a86c(arg0 + 0x38);
    func_0209a98c(arg0 + 0x6C);
    func_0208a778(arg0, 0, 0, 0);
    func_0208a7c0(arg0, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(arg0, 1);
    func_0208a7e0(arg0, 0x3C, 0x3C23D70A, 0x41000000);
    func_0209ad58(sp1C, 0, 0xBDCCCCCD, 0);
    func_0209ad58(sp10, 0, 0x3F800000, 0);
    func_0209ad58(sp4, 0, 0xBDCCCCCD, 0x3F800000);
    func_0208aa10(arg0, sp1C);
    func_0208aa24(arg0, sp10);
    func_0208aa38(arg0, sp4);
    func_0209ae38(sp4);
    func_0209ae38(sp10);
    func_0209ae38(sp1C);
    return arg0;
}
