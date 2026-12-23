/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202b4f8();                         /* extern */
s32 func_020590d0();                                /* extern */
s32 func_020593b8();                             /* extern */
extern s32 data_020b4448;

void func_0202b454(s32 arg0) {
    if (func_020590d0() == 0) {
        data_020b4448 = 0;
    }
    func_0202b4f8(arg0);
    if (func_020593b8(arg0) == 0) {
        data_020b4448 = 0;
    }
}
