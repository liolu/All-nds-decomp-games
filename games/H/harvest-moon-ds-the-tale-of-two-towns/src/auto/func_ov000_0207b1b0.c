/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_ov000_0206d01c();                      /* extern */
s32 func_ov000_0206d288();                          /* extern */
M2C_UNK func_ov000_0206d868();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02071564();      /* extern */
M2C_UNK func_ov000_02071c08();                      /* extern */
s32 func_ov000_02085c94();                   /* extern */
M2C_UNK func_ov000_020863bc();               /* extern */
M2C_UNK func_ov000_020867a4();      /* extern */
extern u8 data_ov000_0208ecd8;
extern M2C_UNK func_ov000_0207b378;
extern M2C_UNK func_ov000_0207d0ac;

void func_ov000_0207b1b0(void) {
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    if ((data_ov000_0208ecd8 == 0) && (func_ov000_02085c94(1) != 0)) {
        return;
    }
    if (func_ov000_0206d288() == 0) {
        return;
    }
    func_ov000_0206d01c();
    func_ov000_020863bc(0);
    if (data_ov000_0208ecd8 == 0) {
        func_ov000_0206d868();
        func_ov000_020867a4(1, 1);
    }
    func_ov000_020867a4(0, 0x15);
    if (data_ov000_0208ecd8 == 0) {
        func_ov000_02071c08();
        func_ov000_02071564(2, 1);
        func_ov000_02071554(&func_ov000_0207d0ac);
        return;
    }
    func_ov000_02071564(0, 0);
    func_ov000_02071554(&func_ov000_0207b378);
}
