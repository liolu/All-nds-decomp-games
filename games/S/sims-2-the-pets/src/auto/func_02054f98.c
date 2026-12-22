/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020510cc();                    /* extern */
M2C_UNK func_020539bc();               /* extern */
M2C_UNK func_020539d8();                       /* extern */

s32 func_02054f98(void *arg0, M2C_UNK arg1, s32 *arg2) {
    void *var_r4;

    func_020539d8(arg2);
    var_r4 = M2C_FIELD(arg0, void **, 0x1C);
    if (var_r4 != NULL) {
        do {
            if (func_020510cc(M2C_FIELD(var_r4, s32 *, 0x18), arg1) != 0) {
                func_020539bc(arg2, var_r4);
            }
            var_r4 = M2C_FIELD(var_r4, void **, 0x24);
        } while (var_r4 != NULL);
    }
    return *arg2;
}
