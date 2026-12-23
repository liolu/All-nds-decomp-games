/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_02023c28();                      /* extern */
M2C_UNK func_020482f8();                      /* extern */

void *func_020209d8(void *arg0) {
    func_02008784(M2C_FIELD(arg0, void **, 0x84));
    func_020482f8(arg0 + 0x6C);
    func_020482f8(arg0 + 0x60);
    func_02023c28(arg0);
    func_02008784(arg0);
    return arg0;
}
