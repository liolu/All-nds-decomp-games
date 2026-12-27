/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02071564();      /* extern */
s32 func_ov000_02085c94();                   /* extern */
M2C_UNK func_ov000_020867a4();      /* extern */
extern M2C_UNK func_ov000_0207d874;

void func_ov000_0207e15c(void) {
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    func_ov000_020867a4(0, 0x14);
    func_ov000_02071564(0, 1);
    func_ov000_02071554(&func_ov000_0207d874);
}
