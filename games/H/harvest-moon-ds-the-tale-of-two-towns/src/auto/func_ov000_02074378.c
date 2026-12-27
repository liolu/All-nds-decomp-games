/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_020718cc();                          /* extern */
s32 func_ov000_02085c94();                   /* extern */
extern M2C_UNK func_ov000_020743a8;

void func_ov000_02074378(void) {
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    if (func_ov000_020718cc() == 0) {
        return;
    }
    func_ov000_02071554(&func_ov000_020743a8);
}
