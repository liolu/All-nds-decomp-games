/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020339cc();                         /* extern */

void func_02018c34(void *arg0) {
    func_020339cc(0);
    *(s32 *) 0x04000018 = (M2C_FIELD(arg0, s32 *, 4) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 8) << 0x10));
}
