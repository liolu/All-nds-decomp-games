/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205905c();                                /* extern */
M2C_UNK func_020590e4();                            /* extern */
s32 func_020593b8();                             /* extern */
s32 func_020593dc();                                /* extern */
extern s32 data_020b4448;

s32 func_0202b610(s32 arg0) {
    if (func_0205905c() == 0) {
        data_020b4448 = 0;
        return 1;
    }
    if (func_020593dc() == 0) {
        func_020590e4();
        data_020b4448 = 0;
        return 1;
    }
    if (func_020593b8(arg0) == 0) {
        func_020590e4();
        data_020b4448 = 0;
        return 1;
    }
    func_020590e4();
    return 0;
}
