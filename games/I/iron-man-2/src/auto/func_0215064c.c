/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203e158();                            /* extern */
M2C_UNK func_0203f4e0();                         /* extern */

void func_0215064c(void *arg0) {
    func_0203f4e0(arg0 + 8);
    M2C_FIELD(arg0, s8 *, 4) = 0;
    func_0203e158();
}
