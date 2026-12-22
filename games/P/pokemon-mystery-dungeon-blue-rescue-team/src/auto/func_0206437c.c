/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02022170();                            /* extern */
M2C_UNK func_0203b73c();                            /* extern */
extern s32 data_020e06c8;

void func_0206437c(void) {
    if (data_020e06c8 != 0) {
        func_02022170();
        data_020e06c8 = 0;
        func_0203b73c();
    }
}
