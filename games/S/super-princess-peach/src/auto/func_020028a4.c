/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0208fcf4(s32);                         /* extern */
M2C_UNK func_0209444c();                            /* extern */
M2C_UNK func_020c9478(M2C_UNK);                     /* extern */
extern M2C_UNK (*data_0215acac)();

void func_020028a4(M2C_UNK arg0) {
    s32 var_r4;

    func_0209444c();
    var_r4 = 0;
    *(s32 *) 0x04001000 &= ~0x10000;
    do {
        func_0208fcf4(var_r4);
        var_r4 += 1;
    } while (var_r4 < 3);
    if (data_0215acac != NULL) {
        data_0215acac();
    }
    func_020c9478(arg0);
}
