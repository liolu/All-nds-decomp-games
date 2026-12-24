/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov075_022253dc();
void func_ov075_022253fc();
extern M2C_UNK data_ov075_022266c0;

s32 func_ov075_022253c0(s32 arg0) {
    func_ov075_022253dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov075_022266c0;
    func_ov075_022253fc(arg0 + 8);
    return arg0;
}
