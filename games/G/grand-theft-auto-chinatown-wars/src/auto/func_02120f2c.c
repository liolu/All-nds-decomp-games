/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02120f4c();              /* extern */
M2C_UNK func_0213506c();   /* extern */
extern M2C_UNK data_02170258;

void func_02120f2c(s32 arg0, s32 arg1) {
    s32 sp0[5];

    func_0213506c(sp0, &data_02170258, arg1);
    func_02120f4c(arg0, sp0);
}
