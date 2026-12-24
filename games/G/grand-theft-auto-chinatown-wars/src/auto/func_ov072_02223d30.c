/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov072_02223d4c();
void func_ov072_02223d6c();
extern M2C_UNK data_ov072_02224a24;

s32 func_ov072_02223d30(s32 arg0) {
    func_ov072_02223d4c(arg0);
    *(M2C_UNK *) arg0 = &data_ov072_02224a24;
    func_ov072_02223d6c(arg0 + 8);
    return arg0;
}
