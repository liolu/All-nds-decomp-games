/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_ov106_02221ee0();             /* extern */
extern M2C_UNK data_ov106_02226960;

void func_ov106_02221eac(void *arg0) {
    func_ov106_02221ee0(&data_ov106_02226960);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x4C0, 7, 1, 0, 1);
    func_02016c80(arg0 + 0x58);
}
