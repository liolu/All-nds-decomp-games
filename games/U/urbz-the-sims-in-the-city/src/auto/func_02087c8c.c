/* compiler: 1.2/b56 -O2,p */
#include "m2c.h"

M2C_UNK func_02001d84();               /* extern */
M2C_UNK func_02087d98();                         /* extern */
extern void *data_021420d0;

void func_02087c8c(void) {
    s32 var_r4;
    void *temp_r0;

    var_r4 = 0;
    do {
        func_02001d84(M2C_FIELD((data_021420d0 + (var_r4 * 4)), s32 *, 0x18), 0, 0);
        temp_r0 = M2C_FIELD((data_021420d0 + (var_r4 * 4)), void **, 0x18);
        var_r4 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x11C) = 0;
    } while (var_r4 < 2);
    func_02087d98(0);
    M2C_FIELD(data_021420d0, s32 *, 0x14) = 2;
}
