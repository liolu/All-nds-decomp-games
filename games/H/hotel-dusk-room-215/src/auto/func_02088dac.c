#include "m2c.h"

M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_02088fac(); /* extern */
M2C_UNK func_02088fc4();                /* extern */
M2C_UNK func_02088fcc();  /* extern */
M2C_UNK func_020891fc();              /* extern */
M2C_UNK func_02089210();              /* extern */
M2C_UNK func_02089224();              /* extern */
M2C_UNK func_02098d28();                         /* extern */
M2C_UNK func_02098e48();                         /* extern */
M2C_UNK func_02099214(); /* extern */
M2C_UNK func_020992f4();                   /* extern */

s32 func_02088dac(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];

    func_02098d28(arg0 + 0x10);
    func_02098d28(arg0 + 0x14);
    func_02098d28(arg0 + 0x18);
    func_02098d28(arg0 + 0x1C);
    func_02098d28(arg0 + 0x20);
    func_02098d28(arg0 + 0x24);
    func_02098d28(arg0 + 0x28);
    func_02098d28(arg0 + 0x2C);
    func_02098d28(arg0 + 0x30);
    func_02098d28(arg0 + 0x34);
    func_02098d28(arg0 + 0x38);
    func_02098e48(arg0 + 0x6C);
    func_02088f64(arg0, 0, 0, 0);
    func_02088fac(arg0, 0, 0, 0xFF, 0xBF);
    func_02088fc4(arg0, 1);
    func_02088fcc(arg0, 0x3C, 0x3C23D70A, 0x41000000);
    func_02099214(sp1C, 0, 0xBDCCCCCD, 0);
    func_02099214(sp10, 0, 0x3F800000, 0);
    func_02099214(sp4, 0, 0xBDCCCCCD, 0x3F800000);
    func_020891fc(arg0, sp1C);
    func_02089210(arg0, sp10);
    func_02089224(arg0, sp4);
    func_020992f4(sp4);
    func_020992f4(sp10);
    func_020992f4(sp1C);
    return arg0;
}
