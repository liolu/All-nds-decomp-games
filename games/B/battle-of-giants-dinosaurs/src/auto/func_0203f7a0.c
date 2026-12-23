/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203f8b4();                             /* extern */
s32 func_0203f950();                             /* extern */
M2C_UNK func_0203f9c0();                    /* extern */
M2C_UNK func_0203f9cc();                    /* extern */
extern s32 data_020c2878;

void func_0203f7a0(void) {
    if (data_020c2878 == 0) {
        data_020c2878 = 1;
        func_0203f9c0(0, func_0203f8b4(0));
        func_0203f9cc(0, func_0203f950(0));
        func_0203f9cc(2, 0);
        func_0203f9c0(2, 0);
        func_0203f9c0(3, func_0203f8b4(3));
        func_0203f9cc(3, func_0203f950(3));
        func_0203f9c0(4, func_0203f8b4(4));
        func_0203f9cc(4, func_0203f950(4));
        func_0203f9c0(5, func_0203f8b4(5));
        func_0203f9cc(5, func_0203f950(5));
        func_0203f9c0(6, func_0203f8b4(6));
        func_0203f9cc(6, func_0203f950(6));
    }
}
