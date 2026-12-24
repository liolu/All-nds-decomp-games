/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02012154();                            /* extern */
M2C_UNK func_02015290();                         /* extern */
M2C_UNK func_02015298();                         /* extern */

void func_020112f8(void *arg0) {
    func_02012154();
    func_02015290(arg0 + 0x29D8);
    func_02015298(arg0 + 0x29D8);
    M2C_FIELD(arg0, s32 *, 0x29B0) = 1;
}
