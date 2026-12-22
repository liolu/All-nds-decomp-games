/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02067b54();                         /* extern */
M2C_UNK func_0206dcdc();                /* extern */

void func_0206dc98(s32 *arg0, M2C_UNK arg1) {
    *arg0 = func_02067b54(0x84);
    if (arg0 == NULL) {
        return;
    }
    func_0206dcdc(*arg0, arg1);
}
