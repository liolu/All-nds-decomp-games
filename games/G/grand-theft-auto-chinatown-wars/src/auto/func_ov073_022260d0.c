/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af750(); /* extern */
M2C_UNK func_ov073_02224a1c();             /* extern */
extern M2C_UNK data_ov073_02231c80;

void func_ov073_022260d0(void *arg0) {
    func_ov073_02224a1c(&data_ov073_02231c80);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C2, 7, 1, 0, 1);
}
