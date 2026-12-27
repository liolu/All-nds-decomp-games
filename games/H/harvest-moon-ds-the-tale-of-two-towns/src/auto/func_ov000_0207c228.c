/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d214();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02085c94();                   /* extern */
M2C_UNK func_ov000_02085cb8(); /* extern */
extern M2C_UNK func_ov000_0207c284;

void func_ov000_0207c228(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    func_ov000_0206d214();
    func_ov000_02085cb8(3, 1, 1, 8);
    func_ov000_02085cb8(3, 0, 0x15, 8);
    func_ov000_02071554(&func_ov000_0207c284);
}
