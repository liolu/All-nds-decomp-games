#include "m2c.h"

M2C_UNK func_0200d3a4();                            /* extern */
M2C_UNK func_0200f4fc();             /* extern */
M2C_UNK func_02089678();                     /* extern */

void func_02014df0(void *arg0) {
    func_0200d3a4();
    M2C_FIELD(arg0, s8 *, 0x44C) = 1;
    func_0200f4fc(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x44D) = 0;
    func_02089678(0xC);
    func_02089678(0xD);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x434), s8 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x44E)                        = 0;
}
