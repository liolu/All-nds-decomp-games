/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02111944();                  /* extern */
M2C_UNK func_02112d74();    /* extern */
M2C_UNK func_02112e08();        /* extern */
s32 func_0211ad98();                /* extern */
void *func_0211aeb8();                              /* extern */
s32 func_0211aec8();                /* extern */
M2C_UNK func_0211b01c();            /* extern */

s32 func_0211b8d8(M2C_UNK arg0, u16 *arg1, s32 arg2, s32 arg3, u16 arg4) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r0 = func_0211ad98(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 == NULL) {
        return 6;
    }
    func_02111944(arg1, *arg1 * 2);
    func_0211b01c(0xC, arg0);
    temp_r4                       = M2C_FIELD(func_0211aeb8(), void **, 0xC);
    M2C_FIELD(temp_r4, s16 *, 0)  = 0xC;
    M2C_FIELD(temp_r4, u16 **, 4) = arg1;
    if (arg2 != 0) {
        func_02112e08(arg2, temp_r4 + 8, 0x18);
    } else {
        func_02112d74(temp_r4 + 8, 0, 0x18);
    }
    M2C_FIELD(temp_r4, s32 *, 0x20) = arg3;
    M2C_FIELD(temp_r4, u16 *, 0x26) = arg4;
    var_r0                          = func_0211aec8(0xC, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
