/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022ad8();           /* extern */
extern M2C_UNK data_021de1d8;

void func_ov073_0222deec(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xF08) = arg1;
    func_02022ad8(&data_021de1d8, arg0 + 0xF04);
}
