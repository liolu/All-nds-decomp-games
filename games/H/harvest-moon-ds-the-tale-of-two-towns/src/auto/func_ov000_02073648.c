/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d214();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02085c94();                   /* extern */
M2C_UNK func_ov000_02085cb8(); /* extern */
extern M2C_UNK data_ov000_0208ec88;
extern M2C_UNK func_ov000_020736b4;

void func_ov000_02073648(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    if (M2C_FIELD(&data_ov000_0208ec88, u8 *, 1) != 0) {
        func_ov000_0206d214();
    }
    func_ov000_02085cb8(3, 1, 1, 8);
    func_ov000_02085cb8(3, 0, 0x14, 8);
    func_ov000_02071554(&func_ov000_020736b4);
}
