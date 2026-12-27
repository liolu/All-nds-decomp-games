/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02085c94();                   /* extern */
extern M2C_UNK func_ov000_020756e4;

void func_ov000_020756c0(void) {
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    func_ov000_02071554(&func_ov000_020756e4);
}
