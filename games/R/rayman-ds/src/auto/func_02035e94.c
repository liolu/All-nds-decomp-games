/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206bd50();                            /* extern */
M2C_UNK func_0206bdd4();                            /* extern */

void *func_02035e94(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, -8) == 0x114) {
        func_0206bdd4();
    } else {
        func_0206bd50();
    }
    return arg1;
}
