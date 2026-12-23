/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_02098a14();                 /* extern */
extern M2C_UNK data_020b91dc;
extern s32 data_020d3ce8;

void *func_02083b8c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b91dc;
    if (M2C_FIELD(arg0, s8 *, 0x14) != 0) {
        func_02098a14(data_020d3ce8, arg0);
    }
    func_0203b81c(arg0);
    return arg0;
}
