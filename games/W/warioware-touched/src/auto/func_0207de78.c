/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207e8ec();                            /* extern */
M2C_UNK func_0207eab8();                            /* extern */
extern s32 data_0226db18;

void func_0207de78(void) {
    if (data_0226db18 != 0) {
        return;
    }
    data_0226db18 = 1;
    func_0207e8ec();
    func_0207eab8();
}
