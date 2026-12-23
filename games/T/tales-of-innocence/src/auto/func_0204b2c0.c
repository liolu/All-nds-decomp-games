/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020475e0();          /* extern */
M2C_UNK func_02047990();                         /* extern */
M2C_UNK func_02047aa4();                         /* extern */
s32 func_02047ae8();                                /* extern */
M2C_UNK func_0204be50();                            /* extern */

void func_0204b2c0(void) {
    s32 temp_r4;

    func_0204be50();
    func_020475e0(0, 0, 0, 0);
    temp_r4 = func_02047ae8();
    func_02047990(1);
    func_02047aa4(temp_r4);
}
