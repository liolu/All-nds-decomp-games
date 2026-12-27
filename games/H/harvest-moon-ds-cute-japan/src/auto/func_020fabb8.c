/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020fa04c();                      /* extern */
M2C_UNK func_020fa1b4();                      /* extern */
M2C_UNK func_020fa418();                      /* extern */
M2C_UNK func_020fa530();                      /* extern */

void func_020fabb8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x114) != 0) {
        func_020fa530(arg0 + 0x118);
    }
    func_020fa418(arg0 + 0x1C);
    func_020fa1b4(arg0 + 0x50);
    func_020fa04c(arg0 + 0x68);
    func_020fa04c(arg0 + 0x9C);
}
