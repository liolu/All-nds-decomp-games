/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02068610();                            /* extern */
M2C_UNK func_02068718();                      /* extern */
M2C_UNK func_02068844();                      /* extern */

void func_020686f0(void *arg0) {
    func_02068610();
    if (M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0xB0) != 0) {
            func_02068844(arg0);
            return;
        }
        func_02068718(arg0);
    }
}
