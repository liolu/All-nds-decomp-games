/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092bd4();               /* extern */

void func_02009ee0(void *arg0) {
    func_02092bd4(0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC) * 2);
    func_02092bd4(0x270F, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC) * 2);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
