/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_0206d244();                          /* extern */
M2C_UNK func_ov000_0206d2b4();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_020718cc();                          /* extern */
extern M2C_UNK func_ov000_02074644;

void func_ov000_02074614(void) {
    if (func_ov000_0206d244() == -2) {
        return;
    }
    if (func_ov000_020718cc() == 0) {
        return;
    }
    func_ov000_0206d2b4();
    func_ov000_02071554(&func_ov000_02074644);
}
