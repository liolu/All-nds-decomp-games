/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200dc48();                    /* extern */
M2C_UNK func_02082840();                            /* extern */
extern s16 data_020bb4e4;

void func_0200dc10(s16 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02082840();
    data_020bb4e4 = arg0;
    func_0200dc48(arg2, arg3);
}
