/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02027d38();                    /* extern */
M2C_UNK func_02041878();                            /* extern */
extern void *data_0207f3e0;

void func_0203d0d4(s32 arg0) {
    s32 var_r1;

    var_r1 = arg0;
    if (var_r1 != 0) {
        var_r1 += 0x1C;
    }
    func_02027d38(M2C_FIELD(data_0207f3e0, s32 *, 0x108), var_r1);
    func_02041878();
}
