/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020accec();    /* extern */
extern M2C_UNK data_021ec67c;

void func_ov000_0220392c(void *arg0) {
    func_020accec(&data_021ec67c, 1, 0xF6, 1);
    M2C_FIELD(arg0, s8 *, 0x1D) = 1;
}
