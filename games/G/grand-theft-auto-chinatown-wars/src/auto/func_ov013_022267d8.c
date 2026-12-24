/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_ov013_02222ff4();                /* extern */

void func_ov013_022267d8(void *arg0, s32 arg1, s32 arg2) {
    func_02001c54(arg0 + 0x998, arg2);
    M2C_FIELD(arg0, s32 *, 0x994) = arg1;
    func_ov013_02222ff4(arg0);
}
