/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02001900();                             /* extern */
s32 func_02001908();                             /* extern */
M2C_UNK func_02001918();                    /* extern */
M2C_UNK func_02136d48();               /* extern */
extern M2C_UNK data_0214c798;
extern M2C_UNK data_02154b6c;

void func_02001898(s32 arg0) {
    s32 temp_r5;

    if ((u32) &data_02154b6c < (u32) &data_0214c798) {
        func_02001918(arg0, 1);
    }
    temp_r5 = func_02001908(arg0);
    func_02136d48(0, func_02001900(arg0), temp_r5);
}
