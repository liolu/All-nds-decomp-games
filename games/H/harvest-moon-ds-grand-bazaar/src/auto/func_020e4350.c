#include "m2c.h"

M2C_UNK func_020d2394();                            /* extern */
s32 func_020d260c();                                /* extern */
M2C_UNK func_020d2bf8();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6c68();            /* extern */
M2C_UNK func_020e6d98();                            /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020ebf5c();                     /* extern */
M2C_UNK func_020ec354();            /* extern */
extern u8 data_0227e310;
extern M2C_UNK func_020e1ca0;
extern M2C_UNK func_020e3aac;
extern M2C_UNK func_020e3cb8;

void func_020e4350(void) {
    if (func_020eb7ec(0) != 0) {
        return;
    }
    if ((data_0227e310 == 2) && (func_020eb7ec(1) != 0)) {
        return;
    }
    if (func_020d260c() == 0) {
        return;
    }
    func_020e6d98();
    func_020d2394();
    func_020ebf5c(0);
    if ((u32) (u8) (data_0227e310 + 0xFE) <= 1U) {
        func_020d2bf8();
        func_020ec354(1, 1);
    }
    func_020ec354(0, 0x15);
    if (data_0227e310 == 2) {
        func_020d6c68(2, 1);
        func_020d6c58(&func_020e1ca0);
        return;
    }
    if (data_0227e310 == 3) {
        func_020d6c68(2, 1);
        func_020d6c58(&func_020e3cb8);
        return;
    }
    func_020d6c68(0, 0);
    func_020d6c58(&func_020e3aac);
}
