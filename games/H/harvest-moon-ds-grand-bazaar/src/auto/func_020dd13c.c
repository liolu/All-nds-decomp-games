/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d506c();                            /* extern */
M2C_UNK func_020d53f0();                     /* extern */
M2C_UNK func_020d5404();                     /* extern */
M2C_UNK func_020d5418();                     /* extern */
M2C_UNK func_020d6c58();                   /* extern */
s32 func_020dd508();                         /* extern */
M2C_UNK func_020e6010();                     /* extern */
s32 func_020eb7ec();                         /* extern */
extern void *data_0227e2c4;
extern M2C_UNK func_020dd1c8;

void func_020dd13c(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    if (func_020eb7ec(0) != 0) {
        return;
    }
    func_020d506c();
    func_020e6010(0x14);
    if (M2C_FIELD(data_0227e2c4, u8 *, 0x14) == 0) {
        func_020d53f0(0);
        func_020d5418(0);
    } else {
        if (func_020dd508(0x1A) != 0) {
            func_020d5404(0);
        }
        func_020d5418(0);
    }
    func_020d6c58(&func_020dd1c8);
}
