/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_02023c28();                      /* extern */
M2C_UNK func_020482f8();                      /* extern */
M2C_UNK func_020731bc();                         /* extern */
M2C_UNK func_020731e8();                         /* extern */

void *func_02073214(void *arg0) {
    func_020731bc(arg0 + 0xD4);
    func_020731e8(arg0 + 0xC8);
    func_02008784(M2C_FIELD(arg0, void **, 0x88));
    func_020482f8(arg0 + 0x70);
    func_020482f8(arg0 + 0x64);
    func_02023c28(arg0 + 4);
    func_02008784(arg0);
    return arg0;
}
