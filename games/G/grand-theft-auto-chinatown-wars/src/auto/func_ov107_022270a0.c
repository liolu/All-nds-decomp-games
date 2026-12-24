/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov107_022270b4();                      /* extern */

void func_ov107_022270a0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1D0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D0) - 1);
    func_ov107_022270b4();
}
