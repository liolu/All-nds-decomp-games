/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110bbc();         /* extern */

void func_02110bac(s32 *arg0, M2C_UNK arg1) {
    if (arg0 != NULL) {
        func_02110bbc(arg0, arg1, *arg0);
    }
}
