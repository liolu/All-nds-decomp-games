#include "m2c.h"

M2C_UNK func_ov004_021580a0();                      /* extern */
M2C_UNK func_ov004_021580ec();                   /* extern */
M2C_UNK func_ov004_02158190();                   /* extern */

void func_ov004_02158080(s32 arg0) {
    func_ov004_021580a0();
    func_ov004_021580ec(arg0 + 0x14);
    func_ov004_02158190(arg0 + 0x18);
}
