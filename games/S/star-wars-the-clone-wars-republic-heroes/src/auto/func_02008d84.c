/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008da8();                      /* extern */
M2C_UNK func_02085698();                    /* extern */

void func_02008d84(void *arg0) {
    func_02085698(M2C_FIELD(arg0, s32 *, 0x18), 0x335E);
    func_02008da8(arg0);
}
