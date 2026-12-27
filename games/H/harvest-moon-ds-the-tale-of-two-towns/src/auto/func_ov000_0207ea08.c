/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d214();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02085c94();                   /* extern */
M2C_UNK func_ov000_02085cb8(); /* extern */
extern u8 data_ov000_0208ed0c;
extern M2C_UNK func_ov000_0207ea78;

void func_ov000_0207ea08(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    func_ov000_0206d214();
    if ((u32) (u8) (data_ov000_0208ed0c + 0xFE) <= 1U) {
        func_ov000_02085cb8(3, 1, 1, 8);
    }
    func_ov000_02085cb8(3, 0, 0x15, 8);
    func_ov000_02071554(&func_ov000_0207ea78);
}
