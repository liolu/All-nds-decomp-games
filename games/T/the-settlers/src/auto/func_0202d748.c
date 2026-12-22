/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201b628();                    /* extern */
extern s32 data_0209902c;

void func_0202d748(void *arg0, s16 arg1, s32 arg2, s32 arg3) {
    s16 var_r1;

    var_r1 = arg1;
    if (arg3 != 0) {
        var_r1 += M2C_FIELD(arg0, s16 *, 0xA30);
    }
    func_0201b628(data_0209902c, var_r1);
}
