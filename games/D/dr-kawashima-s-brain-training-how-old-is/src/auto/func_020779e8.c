/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020516e4();                         /* extern */
s32 func_02054038();                    /* extern */
M2C_UNK func_02068650();                         /* extern */
M2C_UNK func_020694f4();                            /* extern */
M2C_UNK func_0206ad38();                         /* extern */

void *func_020779e8(void *arg0) {
    s32 var_r0;

    func_020694f4();
    func_0206ad38(arg0 + 0x290);
    func_02068650(arg0 + 0xA04);
    var_r0 = func_020516e4(0x238);
    if (var_r0 != 0) {
        var_r0 = func_02054038(var_r0, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x10BBC) = var_r0;
    M2C_FIELD(arg0, s32 *, 0x10BB8) = 0;
    return arg0;
}
