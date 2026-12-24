/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af750(); /* extern */
M2C_UNK func_ov055_02221d8c();             /* extern */
extern M2C_UNK data_ov055_0222d4a0;

void func_ov055_02221d5c(void *arg0) {
    func_ov055_02221d8c(&data_ov055_0222d4a0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x4C1, 7, 1, 0, 1);
}
