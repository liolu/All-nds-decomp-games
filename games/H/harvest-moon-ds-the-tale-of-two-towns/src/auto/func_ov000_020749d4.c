/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02081c7c();                          /* extern */
extern M2C_UNK func_ov000_020749f4;

void func_ov000_020749d4(void) {
    if (func_ov000_02081c7c() == -2) {
        return;
    }
    func_ov000_02071554(&func_ov000_020749f4);
}
