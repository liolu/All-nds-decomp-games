#include "m2c.h"

M2C_UNK func_02040218();                     /* extern */
M2C_UNK func_02040238();                     /* extern */
s32 func_0204025c();                         /* extern */
M2C_UNK func_0209661c();                            /* extern */
M2C_UNK func_02096718();                            /* extern */
M2C_UNK func_020967d4();                            /* extern */
M2C_UNK func_02096808();                            /* extern */

void func_020965e4(void) {
    func_0209661c();
    func_02096718();
    func_020967d4();
    func_02096808();
    if (func_0204025c(0x1F) != 1) {
        return;
    }
    func_02040218(0);
    func_02040238(0x1F);
}
