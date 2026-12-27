/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d2394();                            /* extern */
M2C_UNK func_020d32d4();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6c68();            /* extern */
s32 func_020d6fd8();                                /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020ebf5c();                     /* extern */
M2C_UNK func_020ec354();            /* extern */
extern u8 data_0227e294;
extern M2C_UNK func_020d9184;
extern M2C_UNK func_020d990c;
extern M2C_UNK func_020d9af4;

void func_020d9068(void) {
    if (func_020eb7ec(0) != 0) {
        return;
    }
    if (func_020d6fd8() == 0) {
        return;
    }
    func_020d32d4();
    func_020d2394();
    func_020ebf5c(0);
    func_020ec354(0, 0x15);
    func_020d6c68(0, 1);
    if (data_0227e294 == 0) {
        func_020d6c58(&func_020d9af4);
        return;
    }
    if (data_0227e294 == 2) {
        func_020d6c58(&func_020d990c);
        return;
    }
    func_020d6c58(&func_020d9184);
}
