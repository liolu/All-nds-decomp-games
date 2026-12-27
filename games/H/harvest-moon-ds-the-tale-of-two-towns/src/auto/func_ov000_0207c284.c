/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d01c();                      /* extern */
s32 func_ov000_0206d288();                          /* extern */
M2C_UNK func_ov000_0206d868();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02071564();      /* extern */
M2C_UNK func_ov000_020715a0();      /* extern */
M2C_UNK func_ov000_0207f664();                      /* extern */
s32 func_ov000_0207f794();                          /* extern */
void *func_ov000_0207fb18();                        /* extern */
M2C_UNK func_ov000_0207ff20();                    /* extern */
s32 func_ov000_02085c94();                   /* extern */
M2C_UNK func_ov000_020863bc();               /* extern */
M2C_UNK func_ov000_020867a4();      /* extern */
extern u8 data_ov000_0208ece8;
extern M2C_UNK func_ov000_020757e8;
extern M2C_UNK func_ov000_0207d0ac;

void func_ov000_0207c284(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    if (func_ov000_0206d288() == 0) {
        return;
    }
    do {

    } while (func_ov000_0207f794() == 0);
    func_ov000_0206d01c();
    func_ov000_020863bc(0);
    func_ov000_0206d868();
    func_ov000_020867a4(1, 1);
    func_ov000_020867a4(0, 0x15);
    if (data_ov000_0208ece8 != 1) {
        func_ov000_0207f664();
        func_ov000_0207ff20(M2C_FIELD(func_ov000_0207fb18(), u8 *, 0xF4));
        func_ov000_02071564(2, 1);
        func_ov000_02071554(&func_ov000_0207d0ac);
        return;
    }
    func_ov000_02071564(0, 1);
    func_ov000_020715a0(0, 0);
    func_ov000_02071554(&func_ov000_020757e8);
}
