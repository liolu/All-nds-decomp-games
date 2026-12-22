/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02028674();                            /* extern */
s32 func_020425e4();                                /* extern */
extern s8 data_0205e300;
extern s32 data_0205e308;

void func_0202849c(void) {
    data_0205e308 = func_020425e4();
    func_02028674();
    if (data_0205e308 != 0) {
        data_0205e300 = 2;
        return;
    }
    data_0205e300 = 0;
}
