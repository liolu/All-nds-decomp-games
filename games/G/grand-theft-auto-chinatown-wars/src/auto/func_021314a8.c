/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02131cf4();                            /* extern */
M2C_UNK func_021371d8();          /* extern */
M2C_UNK func_021375a8();                         /* extern */
M2C_UNK func_021376bc();                         /* extern */
s32 func_02137700();                                /* extern */

void func_021314a8(void) {
    s32 temp_r4;

    func_02131cf4();
    func_021371d8(0, 0, 0, 0);
    temp_r4 = func_02137700();
    func_021375a8(1);
    func_021376bc(temp_r4);
}
