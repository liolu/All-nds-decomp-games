/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02009014();                         /* extern */
s32 func_0201f960();                                /* extern */
M2C_UNK func_02029dac();      /* extern */
extern M2C_UNK data_0209794c;

void func_0201f8a8(M2C_UNK arg0) {
    s32 temp_r0;
    u8 var_r0;

    temp_r0 = func_0201f960();
    if (temp_r0 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_02029dac(var_r0, &data_0209794c, arg0);
    func_02009014(temp_r0);
}
