#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6ff4();                     /* extern */
M2C_UNK func_020e6010();                     /* extern */
M2C_UNK func_020e6078();                            /* extern */
extern s8 data_0227e2a8;
extern M2C_UNK func_020da420;

void func_020da5d0(s32 arg0) {
    func_020e6078();
    if (arg0 == 0) {
        data_0227e2a8 = 1;
        func_020e6010(0x10);
    } else {
        data_0227e2a8 = 2;
        func_020e6010(0x12);
    }
    func_020d6ff4(0);
    func_020d6c58(&func_020da420);
}
