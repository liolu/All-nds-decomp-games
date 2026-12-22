/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020de3d4();           /* extern */

void func_020de268(M2C_UNK arg0, void *arg1, void *arg2) {
    func_020de3d4(arg0, M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg2, s32 *, 0),
                  M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg2, s32 *, 4));
}
