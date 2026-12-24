/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov058_0222b914();
void func_ov058_0222b934();
extern M2C_UNK data_ov058_0222e148;

s32 func_ov058_0222b8f8(s32 arg0) {
    func_ov058_0222b914(arg0);
    *(M2C_UNK *) arg0 = &data_ov058_0222e148;
    func_ov058_0222b934(arg0 + 8);
    return arg0;
}
