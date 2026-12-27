/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d994();               /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02071b9c();                      /* extern */
s32 func_ov000_02085c94();                   /* extern */
extern M2C_UNK func_ov000_0207bbac;

void func_ov000_0207bb68(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    func_ov000_02071b9c();
    func_ov000_0206d994(1);
    func_ov000_02071554(&func_ov000_0207bbac);
}
