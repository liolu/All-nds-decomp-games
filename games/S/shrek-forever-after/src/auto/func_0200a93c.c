/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006670();                            /* extern */
M2C_UNK func_020e3e28();                    /* extern */
extern M2C_UNK data_0210aadc;
extern s8 data_0213be44;

void func_0200a93c(s32 arg0) {
    func_02006670();
    data_0213be44 = 1;
    func_020e3e28(arg0, M2C_FIELD(&data_0210aadc, s32 *, 4));
    func_02006670();
    data_0213be44 = 0;
}
