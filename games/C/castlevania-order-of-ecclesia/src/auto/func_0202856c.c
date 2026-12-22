#include "m2c.h"

M2C_UNK func_02028610();                         /* extern */
M2C_UNK func_02028634();                         /* extern */
M2C_UNK func_02028658();                         /* extern */
M2C_UNK func_0202867c();                         /* extern */
extern s32 data_02101194;

void func_0202856c(void) {
    func_02028610(0x43F);
    func_02028634(0x7FE0);
    func_02028658(0x7FFF);
    func_0202867c(0x4210);
    data_02101194 |= 0xF0;
}
