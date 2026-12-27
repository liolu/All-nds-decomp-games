/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_020df08c();                      /* extern */
s32 func_ov001_0211417c();                          /* extern */

void func_ov001_020989a4(void) {
    if (func_ov001_0211417c() == 0) {
        return;
    }
    func_ov001_020df08c();
    func_ov001_02099840(7);
}
