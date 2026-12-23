/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02045464();                      /* extern */
M2C_UNK func_0207ca60();                 /* extern */

void func_020490dc(void *arg0) {
    func_0207ca60(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4), arg0 + 0x10);
    func_02045464(arg0);
}
