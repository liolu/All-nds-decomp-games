/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020aab48();
extern M2C_UNK data_ov069_02227de8;

s32 func_ov069_0222652c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov069_02227de8;
    func_020a2a28(arg0 + 0x1C);
    func_020aab48(arg0 + 0x24);
    return arg0;
}
