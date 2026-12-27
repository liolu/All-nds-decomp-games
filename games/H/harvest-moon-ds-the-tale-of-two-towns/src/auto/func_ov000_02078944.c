/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_0206d288();                          /* extern */
M2C_UNK func_ov000_0206d868();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02071564();      /* extern */
M2C_UNK func_ov000_020715a0();      /* extern */
M2C_UNK func_ov000_020715b4();        /* extern */
M2C_UNK func_ov000_0207acd4();               /* extern */
s32 func_ov000_02085c94();                   /* extern */
M2C_UNK func_ov000_020863bc();               /* extern */
M2C_UNK func_ov000_020867a4();      /* extern */
extern M2C_UNK func_ov000_02078a10;
extern M2C_UNK func_ov000_0207c3a4;

void func_ov000_02078944(void) {
    s32 sp0;

    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    if (func_ov000_0206d288() == 0) {
        return;
    }
    func_ov000_020863bc(0);
    func_ov000_0206d868();
    func_ov000_020867a4(1, 1);
    func_ov000_020867a4(0, 0x15);
    func_ov000_020715b4(0, &sp0);
    if (sp0 != 0) {
        func_ov000_02071564(2, 1);
        func_ov000_02071554(&func_ov000_0207c3a4);
        return;
    }
    func_ov000_02071564(2, 0);
    func_ov000_020715a0(0, 0);
    func_ov000_0207acd4(0);
    func_ov000_02071554(&func_ov000_02078a10);
}
