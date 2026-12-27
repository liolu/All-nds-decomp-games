#include "m2c.h"

M2C_UNK func_ov005_02157bb4();                   /* extern */
M2C_UNK func_ov005_02157be4();          /* extern */

void func_ov005_0215721c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x18) = 3;
    func_ov005_02157be4(M2C_FIELD(arg0, s32 *, 0x24), 1);
    func_ov005_02157bb4(M2C_FIELD(arg0, s32 *, 0x24));
}
