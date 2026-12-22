/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02000f50();                       /* extern */
s32 func_02031d84();                         /* extern */
s32 func_0203a3c4();           /* extern */
M2C_UNK func_02068d70();                     /* extern */
extern M2C_UNK data_02116cb4;

s32 func_02068ad8(M2C_UNK arg0, s32 arg1, void *arg2) {
    s32 var_r0;
    s32 var_r4;

    if (func_02000f50(&data_02116cb4) != 0) {
        var_r0 = func_02031d84(0x30);
        if (var_r0 != 0) {
            var_r0 = func_0203a3c4(var_r0, -1, 0);
        }
        if (var_r0 != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        if (var_r4 != 0) {
            func_02068d70(arg0);
            M2C_FIELD(arg2, u16 *, 0x3C) = (u16) (M2C_FIELD(arg2, u16 *, 0x3C) | 2);
        }
        return var_r4;
    }
    return 0;
}
