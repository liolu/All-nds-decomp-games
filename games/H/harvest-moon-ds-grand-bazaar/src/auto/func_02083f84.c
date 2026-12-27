#include "m2c.h"

M2C_UNK func_02083fcc();                /* extern */
s32 func_0208be6c();                                /* extern */
extern s32 data_0226e384;

s32 func_02083f84(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0208be6c();
    if (temp_r0 == -1) {
        return 0;
    }
    data_0226e384 = 1;
    func_02083fcc(temp_r0, arg0);
    data_0226e384 = 0;
    return 1;
}
