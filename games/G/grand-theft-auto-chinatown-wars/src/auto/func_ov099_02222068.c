/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af750(); /* extern */
M2C_UNK func_ov099_02221d7c();             /* extern */
extern M2C_UNK data_ov099_02228a00;

void func_ov099_02222068(void *arg0) {
    func_ov099_02221d7c(&data_ov099_02228a00);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
}
