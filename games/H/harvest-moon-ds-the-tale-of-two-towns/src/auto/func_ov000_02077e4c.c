/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206fde0();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
s32 func_ov000_02085c94();                   /* extern */
extern M2C_UNK func_ov000_02077e7c;

void func_ov000_02077e4c(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    func_ov000_0206fde0();
    func_ov000_020806c0(0x15);
    func_ov000_02071554(&func_ov000_02077e7c);
}
