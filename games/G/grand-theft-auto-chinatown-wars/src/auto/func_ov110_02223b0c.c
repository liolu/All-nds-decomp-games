/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov110_02223b28();
void func_ov110_02223b48();
extern M2C_UNK data_ov110_02224768;

s32 func_ov110_02223b0c(s32 arg0) {
    func_ov110_02223b28(arg0);
    *(M2C_UNK *) arg0 = &data_ov110_02224768;
    func_ov110_02223b48(arg0 + 8);
    return arg0;
}
