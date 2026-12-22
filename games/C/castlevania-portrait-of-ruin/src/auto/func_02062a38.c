/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020bdb48();                        /* extern */

s32 func_02062a38(void *arg0) {
    s32 var_r0;

    if (arg0 == NULL) {
        return 0;
    }
    if (!(M2C_FIELD(arg0, u16 *, 0xB0) & 0x4000)) {
        return 1;
    }
    var_r0 = func_020bdb48(M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), s32 *, 0x20) * 0x3E8,
                           M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), u16 *, 0x1C));
    if (var_r0 == 0) {
        var_r0 = 1;
    }
    return var_r0;
}
