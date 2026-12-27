/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02132110();                          /* extern */
M2C_UNK func_ov001_02144248();          /* extern */

void func_ov001_0211ed0c(s32 arg0, M2C_UNK arg1) {
    if (arg0 == 0) {
        func_ov001_02144248(arg1, func_ov001_02132110() + 0xE);
        return;
    }
    func_ov001_02144248(2, (arg0 * 0xE) + (func_ov001_02132110() + 0xE));
}
