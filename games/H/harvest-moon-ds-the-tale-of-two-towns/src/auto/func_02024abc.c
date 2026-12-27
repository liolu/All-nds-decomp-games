/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020154f4();                             /* extern */
M2C_UNK func_02024f50();                /* extern */
extern M2C_UNK data_0205fe50;

s32 func_02024abc(void) {
    s32 var_r4;

    var_r4 = func_020154f4(M2C_FIELD(M2C_FIELD(&data_0205fe50, void **, 0xC), s32 *, 0x508));
    func_02024f50(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
