#include "m2c.h"

M2C_UNK func_020bd7e0();       /* extern */
s32 func_020ec6e4();                /* extern */
extern s32 data_0227e360;

void func_020eb790(void) {
    data_0227e360 = func_020ec6e4(0x18, 4);
    func_020bd7e0(0x04000050, 0x3F, 0x10);
    func_020bd7e0(0x04001050, 0x3F, 0x10);
}
