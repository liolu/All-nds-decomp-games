/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020516e4();                         /* extern */
M2C_UNK func_020694f4();                            /* extern */
M2C_UNK func_0206ad38();                         /* extern */
s32 func_0207cf04(); /* extern */
extern s32 data_020dda00;

void *func_02034e58(void *arg0) {
    s32 var_r0;

    func_020694f4();
    func_0206ad38(arg0 + 0x290);
    var_r0 = func_020516e4(0x860);
    if (var_r0 != 0) {
        var_r0 = func_0207cf04(var_r0, data_020dda00, 0xF, 3, 2, 1, 0, 1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x6D4) = var_r0;
    return arg0;
}
