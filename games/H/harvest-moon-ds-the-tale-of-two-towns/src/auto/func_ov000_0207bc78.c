/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d214();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02085c94();                   /* extern */
M2C_UNK func_ov000_02085cb8(); /* extern */
extern u8 data_ov000_0208ece4;
extern M2C_UNK func_ov000_0207bcec;

void func_ov000_0207bc78(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    if (data_ov000_0208ece4 == 0) {
        func_ov000_0206d214();
    }
    if (data_ov000_0208ece4 == 0) {
        func_ov000_02085cb8(3, 1, 1, 8);
    }
    func_ov000_02085cb8(3, 0, 0x14, 8);
    func_ov000_02071554(&func_ov000_0207bcec);
}
