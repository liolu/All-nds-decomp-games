/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af750(); /* extern */
M2C_UNK func_ov089_022247ac();             /* extern */
extern M2C_UNK data_ov089_0222a8c0;

void func_ov089_02224f38(void *arg0) {
    func_ov089_022247ac(&data_ov089_0222a8c0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C2, 7, 1, 0, 1);
}
