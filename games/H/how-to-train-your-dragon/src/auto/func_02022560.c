/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022680();                  /* extern */
M2C_UNK func_02023fa8();                            /* extern */

void func_02022560(void *arg0) {
    func_02023fa8();
    func_02022680(arg0, M2C_FIELD(arg0, u8 *, 0x68));
}
