/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02081c90();                          /* extern */
extern M2C_UNK func_ov000_0207b11c;

void func_ov000_0207b338(void) {
    if (func_ov000_02081c90() != 0) {
        return;
    }
    func_ov000_02071554(&func_ov000_0207b11c);
}
