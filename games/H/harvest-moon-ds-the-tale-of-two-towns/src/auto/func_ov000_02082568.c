/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02024a98();                         /* extern */
M2C_UNK func_02029964();                            /* extern */
s32 func_ov000_020825b0();                   /* extern */
M2C_UNK func_ov000_02082e80();               /* extern */

void func_ov000_02082568(M2C_UNK arg0, M2C_UNK arg1) {
    func_ov000_02082e80(2);
    if (func_02024a98(arg1) != 0) {
        func_ov000_02082e80(7);
        return;
    }
    if (func_ov000_020825b0(arg0) != 0) {
        return;
    }
    func_02029964();
}
