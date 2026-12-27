#include "m2c.h"

M2C_UNK func_ov004_02157834();           /* extern */
s32 func_ov004_02157884();                          /* extern */

void func_ov004_02157814(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    func_ov004_02157834(arg0, func_ov004_02157884());
}
