/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02096f4c();   /* extern */
extern s32 data_021c2c78;

void func_02064b08(void) {
    M2C_UNK var_r0;

    var_r0 = 2;
    if (data_021c2c78 == 0) {
        var_r0 = 6;
    }
    func_02096f4c(var_r0, 0, 0);
    data_021c2c78 ^= 1;
}
