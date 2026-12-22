#include "m2c.h"

M2C_UNK func_02067a18(); /* extern */
void *func_0208dd08();                           /* extern */
M2C_UNK func_02091dfc();                            /* extern */

void func_02093184(void *arg0) {
    func_02091dfc();
    func_02067a18(3, M2C_FIELD(func_0208dd08((u32) (M2C_FIELD(arg0, u8 *, 0x28) << 0x1F) >> 0x1F), s32 *, 4), 0, 0x200);
}
