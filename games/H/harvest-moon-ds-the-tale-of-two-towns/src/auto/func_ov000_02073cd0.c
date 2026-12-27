/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_02029628();                     /* extern */
M2C_UNK func_0202ca18();                            /* extern */
s32 func_ov000_02085c94();                   /* extern */

void func_ov000_02073cd0(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    func_02029628(0x800000);
    func_0202ca18();
}
