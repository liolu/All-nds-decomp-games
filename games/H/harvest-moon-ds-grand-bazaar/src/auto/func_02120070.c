#include "m2c.h"

M2C_UNK func_0211dd84();                      /* extern */
M2C_UNK func_0211f598();                      /* extern */
M2C_UNK func_0212000c();                            /* extern */
M2C_UNK func_0212179c();                            /* extern */

void func_02120070(void *arg0) {
    func_0212000c();
    func_0211f598(arg0);
    func_0211dd84(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0212179c();
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
