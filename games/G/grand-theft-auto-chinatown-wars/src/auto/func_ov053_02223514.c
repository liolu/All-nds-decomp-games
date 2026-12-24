/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_ov053_02223530();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov053_02223514(s32 arg0) {
    func_ov053_02223530(arg0 + 0x14C);
    func_020a80cc(&data_021ec7a8, 1);
}
