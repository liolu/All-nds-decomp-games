/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_ov013_02223178();                /* extern */

void func_ov013_02226c1c(void *arg0, s32 arg1, s32 arg2) {
    func_02001c54(arg0 + 0x830, arg2);
    M2C_FIELD(arg0, s32 *, 0x82C) = arg1;
    func_ov013_02223178(arg0);
}
