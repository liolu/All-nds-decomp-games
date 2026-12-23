/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001e80();                            /* extern */
M2C_UNK func_0211794c();                    /* extern */
extern M2C_UNK data_021398d8;
extern s8 data_0215606c;

void func_020059b4(s32 arg0) {
    func_02001e80();
    data_0215606c = 1;
    func_0211794c(arg0, M2C_FIELD(&data_021398d8, s32 *, 4));
    func_02001e80();
    data_0215606c = 0;
}
