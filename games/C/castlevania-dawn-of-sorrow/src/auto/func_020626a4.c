/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205ff80();                   /* extern */
M2C_UNK func_02062e44();                            /* extern */
M2C_UNK func_0206300c();                            /* extern */
extern s32 data_0219ac30;
extern M2C_UNK data_0219ac34;

void func_020626a4(void) {
    if (data_0219ac30 != 0) {
        return;
    }
    data_0219ac30 = 1;
    func_0205ff80(&data_0219ac34);
    func_02062e44();
    func_0206300c();
}
