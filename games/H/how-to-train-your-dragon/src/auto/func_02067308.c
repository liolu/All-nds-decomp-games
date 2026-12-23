/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02066bbc();                                /* extern */
M2C_UNK func_02066c04();                         /* extern */

void func_02067308(s32 arg0) {
    if (func_02066bbc() != 0) {
        func_02066c04(arg0);
    }
}
