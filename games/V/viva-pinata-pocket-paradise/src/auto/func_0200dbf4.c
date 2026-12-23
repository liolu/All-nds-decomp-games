/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200dc48();                    /* extern */
s16 func_0200df68();                                /* extern */
extern s16 data_020bb4e4;

void func_0200dbf4(s32 arg0) {
    data_020bb4e4 = func_0200df68();
    func_0200dc48(0x3C, arg0);
}
