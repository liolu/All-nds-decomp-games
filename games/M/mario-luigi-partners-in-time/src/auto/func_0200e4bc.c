/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02029a7c();                            /* extern */
extern s32 data_0205a8b8;
extern s32 data_0205a8c4;

void func_0200e4bc(s32 arg0) {
    if (arg0 != 0) {
        if (data_0205a8c4 != 0) {
            func_02029a7c();
            data_0205a8c4 = 0;
        }
        data_0205a8b8 = 0;
        return;
    }
    data_0205a8c4 = 0;
    data_0205a8b8 = 0;
}
