/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201bb18();         /* extern */

void func_0201baf0(void *arg0, M2C_UNK arg1) {
    func_0201bb18(arg0, arg1, (u8) (0xFF0 & ((s32) M2C_FIELD(arg0, s32 *, 0x10) >> 4)));
}
