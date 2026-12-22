/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02017204();                      /* extern */
s32 func_0203a320();                             /* extern */

void *func_02017254(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = func_0203a320(arg1 * 4);
    func_02017204(arg0);
    return arg0;
}
