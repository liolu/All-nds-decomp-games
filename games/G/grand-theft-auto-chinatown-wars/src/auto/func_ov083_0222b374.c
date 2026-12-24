/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov083_0222b390();
void func_ov083_0222b3b0();
extern M2C_UNK data_ov083_0222de34;

s32 func_ov083_0222b374(s32 arg0) {
    func_ov083_0222b390(arg0);
    *(M2C_UNK *) arg0 = &data_ov083_0222de34;
    func_ov083_0222b3b0(arg0 + 8);
    return arg0;
}
