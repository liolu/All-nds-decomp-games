/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02134c34();               /* extern */
M2C_UNK func_ov001_02134c98();                   /* extern */

void func_ov001_02135da8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov001_02134c34(9);
        func_ov001_02134c98(M2C_FIELD(arg0, u16 *, 2));
        return;
    }
    func_ov001_02134c34(1);
}
