/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02028c60();                            /* extern */
M2C_UNK func_02029394();                            /* extern */
M2C_UNK func_02029960();                            /* extern */
extern void *data_020e0418;

void func_020278f0(void) {
    s32 var_r5;

    func_02029394();
    func_02029960();
    var_r5 = 0;
    do {
        M2C_FIELD(data_020e0418, s32 *, 0x4DCC) = (s32) (M2C_FIELD(data_020e0418, s32 *, 0x4DCC) - 2);
        func_02028c60();
        var_r5 += 1;
    } while (var_r5 < 0x3C);
}
