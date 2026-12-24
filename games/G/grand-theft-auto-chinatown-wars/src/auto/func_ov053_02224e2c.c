/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov053_022239dc();           /* extern */
M2C_UNK func_ov053_02224e58();           /* extern */

void func_ov053_02224e2c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x344) = (s32) (M2C_FIELD(arg0, s32 *, 0x344) + 1);
    func_ov053_02224e58(arg0 + 0x14C, M2C_FIELD(arg0, s32 *, 0x344));
    func_ov053_022239dc(arg0 + 0xE0, M2C_FIELD(arg0, s32 *, 0x344));
}
