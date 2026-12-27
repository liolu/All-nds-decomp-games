/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d214();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02085c94();                   /* extern */
M2C_UNK func_ov000_02085cb8(); /* extern */
extern u8 data_ov000_0208ecdc;
extern M2C_UNK func_ov000_0207b5d0;

void func_ov000_0207b568(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    func_ov000_0206d214();
    if (data_ov000_0208ecdc == 0) {
        func_ov000_02085cb8(3, 1, 1, 8);
    }
    func_ov000_02085cb8(3, 0, 0x15, 8);
    func_ov000_02071554(&func_ov000_0207b5d0);
}
