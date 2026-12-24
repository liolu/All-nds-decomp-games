/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002b14();                 /* extern */

s32 func_02022df8(void *arg0) {
    func_02002b14(arg0, 0);
    if (((u32) (M2C_FIELD(arg0, u16 *, 0) << 0x12) >> 0x12) == 0) {
        return 0;
    }
    if (*M2C_FIELD(arg0, s32 **, 4) != 0) {
        return 1;
    }
    return 0;
}
