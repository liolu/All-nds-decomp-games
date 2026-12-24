/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136d00();               /* extern */
M2C_UNK func_ov001_02216540();              /* extern */
extern M2C_UNK data_ov001_0221d910;

void func_ov001_022101cc(s32 arg0) {
    func_02136d00(M2C_FIELD(&data_ov001_0221d910, s32 *, 4), 0x05000000, 0x200);
    func_ov001_02216540(1, arg0);
}
