/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0201e17c();                         /* extern */
M2C_UNK func_02022170();                         /* extern */
M2C_UNK func_02029dac();               /* extern */
extern M2C_UNK data_020b9928;
extern s32 data_020e077c;

void func_0206c684(void) {
    u8 var_r0;

    if (data_020e077c != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_02029dac(var_r0, &data_020b9928);
    func_0201e17c(data_020e077c + 4);
    func_02022170(data_020e077c);
    data_020e077c = 0;
}
