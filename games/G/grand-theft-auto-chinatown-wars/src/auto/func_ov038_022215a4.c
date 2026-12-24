/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022ad8();           /* extern */
extern M2C_UNK data_021de1d8;

void func_ov038_022215a4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (M2C_FIELD(arg0, s32 *, 0xB0) + 1);
    func_02022ad8(&data_021de1d8, arg0 + 0xD0);
}
