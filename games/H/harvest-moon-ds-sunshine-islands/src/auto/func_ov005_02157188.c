#include "m2c.h"

M2C_UNK func_ov005_02156124();                   /* extern */
M2C_UNK func_ov005_02157bac();                   /* extern */

void func_ov005_02157188(void *arg0) {
    func_ov005_02157bac(M2C_FIELD(arg0, s32 *, 0x24));
    func_ov005_02156124(M2C_FIELD(arg0, s32 *, 0x28));
}
