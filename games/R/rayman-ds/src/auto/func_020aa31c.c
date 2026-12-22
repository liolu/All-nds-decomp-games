/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a9fa4();                                /* extern */
M2C_UNK func_020aa350();                     /* extern */
M2C_UNK func_020aaaa0();   /* extern */

void func_020aa31c(void **arg0) {
    M2C_FIELD(*arg0, s32 *, 4) = func_020a9fa4();
    func_020aaaa0(arg0, 2, 1);
    func_020aa350(arg0);
}
