/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                         /* extern */

void func_ov058_02229190(void *arg0, s32 arg1, s32 arg2) {
    func_02001c54(arg0 + 0x15C);
    M2C_FIELD(arg0, s32 *, 0x168) = arg2;
    M2C_FIELD(arg0, s8 *, 0x16C)  = 1;
}
