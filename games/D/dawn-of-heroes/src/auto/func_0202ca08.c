/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201aa68();                 /* extern */
s32 func_0205ab44();                        /* extern */

void func_0202ca08(void *arg0, s32 arg1) {
    func_0201aa68(arg0 + 0xC, func_0205ab44(arg1 - M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8)));
}
