/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d868();                      /* extern */
M2C_UNK func_ov000_0206dcd8();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02071564();      /* extern */
M2C_UNK func_ov000_0208537c();                   /* extern */
s32 func_ov000_02085c94();                   /* extern */
M2C_UNK func_ov000_020867a4();      /* extern */
extern M2C_UNK data_ov000_0208ec7c;
extern M2C_UNK func_ov000_02073150;
extern M2C_UNK func_ov000_0207c3a4;

void func_ov000_020724d8(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    func_ov000_0206dcd8();
    func_ov000_0206d868();
    func_ov000_0208537c(M2C_FIELD(&data_ov000_0208ec7c, s32 *, 4));
    func_ov000_020867a4(1, 1);
    func_ov000_020867a4(0, 0x14);
    switch (M2C_FIELD(&data_ov000_0208ec7c, u8 *, 0)) { /* irregular */
        case 0:
            func_ov000_02071564(1, 0);
            func_ov000_02071554(&func_ov000_0207c3a4);
            return;
        case 1:
            func_ov000_02071564(0, 0);
            func_ov000_02071554(&func_ov000_02073150);
            return;
    }
}
