/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02076fc8();                      /* extern */
M2C_UNK func_02083a18();                            /* extern */

void func_0203c48c(void *arg0) {
    func_02083a18();
    if (M2C_FIELD(arg0, u16 *, 0xB6) == 0) {
        func_02076fc8(arg0);
    }
}
