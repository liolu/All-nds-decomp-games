/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022ad8();           /* extern */
M2C_UNK func_ov038_02221320();           /* extern */
extern M2C_UNK data_021de1d8;

void func_ov038_022215c4(void *arg0) {
    func_ov038_02221320(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 1);
    func_02022ad8(&data_021de1d8, arg0 + 0xD4);
}
