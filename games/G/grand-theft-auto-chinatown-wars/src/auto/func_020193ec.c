/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_02136a60();                            /* extern */

void func_020193ec(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 8) {
        func_020187cc(9);
        func_02136a60();
    }
}
