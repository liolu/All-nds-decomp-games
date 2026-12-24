/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af750(); /* extern */
M2C_UNK func_ov103_022221e0();             /* extern */
extern M2C_UNK data_ov103_0222f020;

void func_ov103_0222280c(void *arg0) {
    func_ov103_022221e0(&data_ov103_0222f020);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
}
