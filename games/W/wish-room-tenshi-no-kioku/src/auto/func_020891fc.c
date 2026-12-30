#include "m2c.h"

M2C_UNK func_020893b4(); /* extern */
M2C_UNK func_020893fc(); /* extern */
M2C_UNK func_02089414();                /* extern */
M2C_UNK func_0208941c();  /* extern */
M2C_UNK func_0208964c();              /* extern */
M2C_UNK func_02089660();              /* extern */
M2C_UNK func_02089674();              /* extern */
M2C_UNK func_02098d30();                         /* extern */
M2C_UNK func_02098e50();                         /* extern */
M2C_UNK func_0209921c(); /* extern */
M2C_UNK func_020992fc();                   /* extern */

s32 func_020891fc(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];

    func_02098d30(arg0 + 0x10);
    func_02098d30(arg0 + 0x14);
    func_02098d30(arg0 + 0x18);
    func_02098d30(arg0 + 0x1C);
    func_02098d30(arg0 + 0x20);
    func_02098d30(arg0 + 0x24);
    func_02098d30(arg0 + 0x28);
    func_02098d30(arg0 + 0x2C);
    func_02098d30(arg0 + 0x30);
    func_02098d30(arg0 + 0x34);
    func_02098d30(arg0 + 0x38);
    func_02098e50(arg0 + 0x6C);
    func_020893b4(arg0, 0, 0, 0);
    func_020893fc(arg0, 0, 0, 0xFF, 0xBF);
    func_02089414(arg0, 1);
    func_0208941c(arg0, 0x3C, 0x3C23D70A, 0x41000000);
    func_0209921c(sp1C, 0, 0xBDCCCCCD, 0);
    func_0209921c(sp10, 0, 0x3F800000, 0);
    func_0209921c(sp4, 0, 0xBDCCCCCD, 0x3F800000);
    func_0208964c(arg0, sp1C);
    func_02089660(arg0, sp10);
    func_02089674(arg0, sp4);
    func_020992fc(sp4);
    func_020992fc(sp10);
    func_020992fc(sp1C);
    return arg0;
}
