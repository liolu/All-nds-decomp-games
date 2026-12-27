/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d33c0();                            /* extern */
M2C_UNK func_020d376c();                     /* extern */
M2C_UNK func_020d3780();                     /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e6010();                     /* extern */
s32 func_020eb7ec();                         /* extern */
extern void *data_0227e2c0;
extern M2C_UNK func_020dc638;

void func_020dc5bc(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    if (func_020eb7ec(0) != 0) {
        return;
    }
    func_020d33c0();
    func_020e6010(0x14);
    if (M2C_FIELD(data_0227e2c0, u8 *, 0x29) == 0) {
        func_020d376c(0);
    }
    if (M2C_FIELD(data_0227e2c0, u8 *, 0x29) == 0x20) {
        func_020d3780(0);
    }
    func_020d6c58(&func_020dc638);
}
