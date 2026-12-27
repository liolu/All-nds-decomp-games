/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_0206d244();                          /* extern */
M2C_UNK func_ov000_0206d2b4();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02080d98();                          /* extern */
extern M2C_UNK func_ov000_0207c6ec;

void func_ov000_0207c6bc(void) {
    if (func_ov000_0206d244() == -2) {
        return;
    }
    if (func_ov000_02080d98() == 1) {
        return;
    }
    func_ov000_0206d2b4();
    func_ov000_02071554(&func_ov000_0207c6ec);
}
