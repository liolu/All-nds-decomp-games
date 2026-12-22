/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020240f0();                             /* extern */
M2C_UNK func_02024a74();             /* extern */

void func_0202419c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = func_020240f0(M2C_FIELD(arg0, s32 *, 0));
    func_02024a74(7, arg0);
}
