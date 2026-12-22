/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02055d08();                          /* extern */
s32 func_0206e9e4();                          /* extern */
s32 func_0206f300();                     /* extern */

s32 func_0205ed60(void *arg0) {
    s32 var_r0;
    void *temp_r0;

    if (func_0206e9e4(M2C_FIELD(arg0, void **, 0xB8)) == 0) {
        return 0;
    }
    if (func_02055d08(M2C_FIELD(arg0, void **, 0xB8)) != 0) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), s32 *, 0xAC) == 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0xB8);
    if (func_0206f300(temp_r0, M2C_FIELD(temp_r0, s32 *, 0x658)) == 0) {
        return 1;
    }
    return 0;
}
