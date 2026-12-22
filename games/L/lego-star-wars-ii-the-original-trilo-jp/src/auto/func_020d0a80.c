/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cdd14();                   /* extern */
M2C_UNK func_020d0ab8();                            /* extern */
M2C_UNK func_020d11e0();                            /* extern */
extern s32 data_02115d24;
extern M2C_UNK data_02115d28;

void func_020d0a80(void) {
    if (data_02115d24 != 0) {
        return;
    }
    data_02115d24 = 1;
    func_020cdd14(&data_02115d28);
    func_020d0ab8();
    func_020d11e0();
}
