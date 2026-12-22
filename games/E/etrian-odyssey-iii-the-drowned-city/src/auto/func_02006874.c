/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003bb8();                   /* extern */
M2C_UNK func_020068d4();                            /* extern */
M2C_UNK func_02006fb4();                            /* extern */
extern s32 data_020eda40;
extern M2C_UNK data_020eda44;

void func_02006874(void) {
    if (data_020eda40 != 0) {
        return;
    }
    data_020eda40 = 1;
    func_02003bb8(&data_020eda44);
    func_020068d4();
    func_02006fb4();
}
