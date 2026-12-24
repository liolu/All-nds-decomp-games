/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov106_022253f8();
void func_ov106_02225418();
extern M2C_UNK data_ov106_022266d0;

s32 func_ov106_022253dc(s32 arg0) {
    func_ov106_022253f8(arg0);
    *(M2C_UNK *) arg0 = &data_ov106_022266d0;
    func_ov106_02225418(arg0 + 8);
    return arg0;
}
