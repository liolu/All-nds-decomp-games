/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200cdcc();         /* extern */

void func_0204c000(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1AE) != 0) {
        func_0200cdcc(arg0 + 0x19C, arg0 + 0x1C, 0);
    }
}
