/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201739c();                            /* extern */
M2C_UNK func_0201a954();                      /* extern */
M2C_UNK func_0201b9c8();             /* extern */
s32 func_ov003_02292f90();                          /* extern */
M2C_UNK func_ov003_02294300();                      /* extern */

void func_0201a98c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x124) == 1) {
        func_ov003_02294300();
        if (func_ov003_02292f90() != 0) {
            func_0201b9c8(arg0, 0xA);
        } else {
            func_0201a954(arg0);
        }
    }
    func_0201739c();
}
