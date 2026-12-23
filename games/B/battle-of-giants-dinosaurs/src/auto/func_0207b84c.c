/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020403a0();          /* extern */
void *func_020780a8();                           /* extern */
M2C_UNK func_0207a9e0();                            /* extern */

void func_0207b84c(void *arg0) {
    func_0207a9e0();
    func_020403a0(3, M2C_FIELD(func_020780a8((u32) (M2C_FIELD(arg0, u8 *, 0x28) << 0x1F) >> 0x1F), s32 *, 4), 0, 0x200);
}
