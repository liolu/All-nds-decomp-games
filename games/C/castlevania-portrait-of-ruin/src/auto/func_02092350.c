/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0209ec60();       /* extern */

void func_02092350(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0209ec60(1 << M2C_FIELD(arg0, s32 *, 0), arg1, 0);
}
