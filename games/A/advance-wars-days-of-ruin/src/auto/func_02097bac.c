#include "m2c.h"

void *func_02091da8();                              /* extern */
s32 func_02091e70();                         /* extern */
s32 *func_02091f18();                               /* extern */
M2C_UNK func_02097aac();                     /* extern */

void func_02097bac(M2C_UNK arg0) {
    s32 *temp_r5;
    s32 temp_r4;

    temp_r5 = func_02091f18();
    temp_r4 = func_02091e70(arg0);
    func_02097aac(*temp_r5 + (temp_r4 * 2), M2C_FIELD(func_02091da8(), u8 *, 0x4A));
}
