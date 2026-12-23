/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02053788();                 /* extern */

void func_02082c88(void *arg0) {
    if (arg0 != NULL) {
        func_02053788(4, M2C_FIELD(arg0, void **, 0x14));
        func_02053788(4, M2C_FIELD(arg0, void **, 0x10));
        func_02053788(4, arg0);
    }
}
