/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020718e8();             /* extern */
s32 func_ov000_02085c94();                   /* extern */
extern M2C_UNK func_ov000_02073994;
extern M2C_UNK func_ov000_02073a6c;

void func_ov000_02073964(void) {
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    func_ov000_020718e8(&func_ov000_02073a6c);
    func_ov000_02071554(&func_ov000_02073994);
}
