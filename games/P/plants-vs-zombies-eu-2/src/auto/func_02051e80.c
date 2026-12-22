/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ffa084();                        /* extern */
M2C_UNK func_02051ec0();           /* extern */

void func_02051e80(M2C_UNK arg0, void *arg1, void *arg2) {
    s32 temp_r4;

    temp_r4 = func_01ffa084(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg2, s32 *, 0));
    func_02051ec0(arg0, temp_r4, func_01ffa084(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg2, s32 *, 4)));
}
