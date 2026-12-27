/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d2394();                            /* extern */
s32 func_020d260c();                                /* extern */
M2C_UNK func_020d2bf8();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6c68();            /* extern */
M2C_UNK func_020d6ca4();            /* extern */
M2C_UNK func_020e4f4c();                            /* extern */
s32 func_020e5080();                                /* extern */
void *func_020e5408();                              /* extern */
M2C_UNK func_020e582c();                          /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020ebf5c();                     /* extern */
M2C_UNK func_020ec354();            /* extern */
extern u8 data_0227e2e8;
extern M2C_UNK func_020daddc;
extern M2C_UNK func_020e29e0;

void func_020e1b88(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    if (func_020eb7ec(0) != 0) {
        return;
    }
    if (func_020d260c() == 0) {
        return;
    }
    do {

    } while (func_020e5080() == 0);
    func_020d2394();
    func_020ebf5c(0);
    func_020d2bf8();
    func_020ec354(1, 1);
    func_020ec354(0, 0x15);
    if (data_0227e2e8 != 1) {
        func_020e4f4c();
        func_020e582c(M2C_FIELD(func_020e5408(), u8 *, 0xF4));
        func_020d6c68(2, 1);
        func_020d6c58(&func_020e29e0);
        return;
    }
    func_020d6c68(0, 1);
    func_020d6ca4(0, 0);
    func_020d6c58(&func_020daddc);
}
