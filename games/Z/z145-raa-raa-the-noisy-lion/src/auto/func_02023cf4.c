/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02023234();                     /* extern */
M2C_UNK func_02023244();                            /* extern */

void func_02023cf4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02023244();
        return;
    }
    func_02023234(1);
}
