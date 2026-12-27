/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov003_02260c68();           /* extern */
M2C_UNK func_ov003_02260d08();                /* extern */
s32 func_ov003_022657d0();                       /* extern */
s32 *func_ov003_022657d8();                 /* extern */
M2C_UNK func_ov003_02265afc();                   /* extern */

void func_ov003_02260d60(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_ov003_022657d0(M2C_FIELD(arg0, s32 *, 4));
    var_r4  = 0;
    if (temp_r0 > 0) {
        do {
            func_ov003_02260c68(arg0, *func_ov003_022657d8(M2C_FIELD(arg0, s32 *, 4), var_r4));
            var_r4 += 1;
        } while (var_r4 < temp_r0);
    }
    func_ov003_02265afc(M2C_FIELD(arg0, s32 *, 4));
    func_ov003_02260d08(arg0);
}
