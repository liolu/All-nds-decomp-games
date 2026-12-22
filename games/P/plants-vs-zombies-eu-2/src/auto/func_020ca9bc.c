/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02047918();                            /* extern */

void func_020ca9bc(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, s32 *, 0x88) = arg0;
    }
    func_02047918();
}
