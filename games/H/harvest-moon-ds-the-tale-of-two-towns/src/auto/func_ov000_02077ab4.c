/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_0206fe10();                          /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
extern M2C_UNK func_ov000_02077ad4;

void func_ov000_02077ab4(void) {
    if (func_ov000_0206fe10() == 0x1F) {
        return;
    }
    func_ov000_02071554(&func_ov000_02077ad4);
}
