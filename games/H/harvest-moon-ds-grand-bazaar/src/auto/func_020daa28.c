#include "m2c.h"

M2C_UNK func_020d2394();                            /* extern */
s32 func_020d260c();                                /* extern */
M2C_UNK func_020d2bf8();                            /* extern */
M2C_UNK func_020d66d0();                     /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6c68();            /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020ebf5c();                     /* extern */
M2C_UNK func_020ec354();            /* extern */
extern u8 data_0227e2ac;
extern M2C_UNK func_020dabe8;
extern M2C_UNK func_020e29e0;

void func_020daa28(void) {
    M2C_UNK var_r0;

    if (func_020eb7ec(0) != 0) {
        return;
    }
    if ((data_0227e2ac == 0) && (func_020eb7ec(1) != 0)) {
        return;
    }
    if (func_020d260c() == 0) {
        return;
    }
    if (data_0227e2ac != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_020d66d0(var_r0);
    func_020d2394();
    func_020ebf5c(0);
    if (data_0227e2ac == 0) {
        func_020d2bf8();
        func_020ec354(1, 1);
    }
    func_020ec354(0, 0x15);
    if (data_0227e2ac == 0) {
        func_020d6c68(2, 1);
        func_020d6c58(&func_020e29e0);
        return;
    }
    func_020d6c68(0, 0);
    func_020d6c58(&func_020dabe8);
}
