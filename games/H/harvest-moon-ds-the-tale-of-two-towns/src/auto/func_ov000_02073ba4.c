/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_ov000_0206d994();               /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02085c94();                   /* extern */
extern M2C_UNK func_ov000_02073bd0;

void func_ov000_02073ba4(void) {
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    func_ov000_0206d994(5);
    func_ov000_02071554(&func_ov000_02073bd0);
}
