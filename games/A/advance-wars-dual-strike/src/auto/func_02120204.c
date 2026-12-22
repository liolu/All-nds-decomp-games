/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211bd48();                             /* extern */
M2C_UNK func_0211fecc();                /* extern */
extern void *data_022db538;

s32 func_02120204(void) {
    s32 var_r4;

    var_r4 = func_0211bd48(M2C_FIELD(data_022db538, s32 *, 0x508));
    func_0211fecc(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
