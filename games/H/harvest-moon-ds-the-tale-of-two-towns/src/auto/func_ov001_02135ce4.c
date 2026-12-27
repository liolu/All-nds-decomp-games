/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02134c34();               /* extern */
M2C_UNK func_ov001_02134c98();                      /* extern */
s32 func_ov001_02135d18();                          /* extern */
M2C_UNK func_ov001_021367f0();                      /* extern */

void func_ov001_02135ce4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov001_02134c98();
        func_ov001_021367f0();
        return;
    }
    if (func_ov001_02135d18() != 0) {
        return;
    }
    func_ov001_02134c34(9);
}
