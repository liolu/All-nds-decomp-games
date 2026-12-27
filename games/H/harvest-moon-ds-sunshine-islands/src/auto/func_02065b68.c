#include "m2c.h"

s32 func_02047af4();                                /* extern */
M2C_UNK func_02066520();             /* extern */
M2C_UNK func_0206663c();                      /* extern */
M2C_UNK func_ov002_021742bc();           /* extern */

void func_02065b68(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s8 *, 0x148)  = 1;
    func_ov002_021742bc(arg0 + 0x110, func_02047af4());
    func_0206663c(arg0);
    func_02066520(arg0, 0);
}
