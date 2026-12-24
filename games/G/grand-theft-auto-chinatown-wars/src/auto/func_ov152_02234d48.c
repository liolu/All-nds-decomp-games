/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov152_02234d64();
void func_020534b4();
extern M2C_UNK data_ov152_0223a554;

M2C_UNK **func_ov152_02234d48(M2C_UNK **arg0) {
    *arg0 = &data_ov152_0223a554;
    func_ov152_02234d64((s32) arg0);
    func_020534b4((s32) arg0);
    return arg0;
}
