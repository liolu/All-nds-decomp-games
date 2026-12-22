/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0207b314();                         /* extern */
M2C_UNK func_0207ba6c();     /* extern */

void func_02052418(s32 *arg0, M2C_UNK arg1) {
    *arg0 = func_0207b314(1);
    if (*arg0 != 0) {
        return;
    }
    func_0207ba6c(arg0, 1, arg1);
}
