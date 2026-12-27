/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d214();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
void *func_ov000_0207fb18();                        /* extern */
s32 func_ov000_02085c94();                   /* extern */
M2C_UNK func_ov000_02085cb8(); /* extern */
extern M2C_UNK data_ov000_0208ecec;
extern M2C_UNK func_ov000_0207c9e4;

void func_ov000_0207c958(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    if ((M2C_FIELD(M2C_FIELD(&data_ov000_0208ecec, void **, 4), u8 *, 0x1D) == 1) &&
        ((M2C_FIELD(&data_ov000_0208ecec, u8 *, 0) == 3) || (M2C_FIELD(func_ov000_0207fb18(), u8 *, 0xE7) != 0xFF))) {
        func_ov000_0206d214();
    }
    func_ov000_02085cb8(3, 1, 1, 8);
    func_ov000_02085cb8(3, 0, 0x14, 8);
    func_ov000_02071554(&func_ov000_0207c9e4);
}
