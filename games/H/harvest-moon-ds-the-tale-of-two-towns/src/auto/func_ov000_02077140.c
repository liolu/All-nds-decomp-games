/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_ov000_0206e354();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
s32 func_ov000_02085c94();                   /* extern */
extern M2C_UNK func_ov000_02077170;

void func_ov000_02077140(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    func_ov000_0206e354();
    func_ov000_020806c0(0x15);
    func_ov000_02071554(&func_ov000_02077170);
}
