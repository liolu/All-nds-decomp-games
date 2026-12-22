/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02010ccc();                             /* extern */
M2C_UNK func_02018270();                /* extern */
extern M2C_UNK data_02101d30;

s32 func_02017ddc(void) {
    s32 var_r4;

    var_r4 = func_02010ccc(M2C_FIELD(M2C_FIELD(&data_02101d30, void **, 0xC), s32 *, 0x508));
    func_02018270(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
