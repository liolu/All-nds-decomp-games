/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203aae8();                            /* extern */
M2C_UNK func_0204df48();                      /* extern */
M2C_UNK func_0204e4ac();                      /* extern */

void func_0204e6c4(void *arg0) {
    func_0203aae8();
    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        func_0204df48(arg0);
        func_0204e4ac(arg0);
    }
}
