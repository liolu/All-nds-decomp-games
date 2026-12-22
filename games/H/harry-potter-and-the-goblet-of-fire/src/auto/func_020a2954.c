/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02031d20();                         /* extern */
M2C_UNK func_0206d5ac();                      /* extern */
M2C_UNK func_020bf68c();                         /* extern */

void func_020a2954(void *arg0) {
    func_020bf68c(arg0 + 0xDC);
    func_02031d20(M2C_FIELD(arg0, s32 *, 0x54));
    func_0206d5ac(arg0);
}
