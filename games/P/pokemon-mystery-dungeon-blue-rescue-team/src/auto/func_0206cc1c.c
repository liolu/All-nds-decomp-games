/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02022170();                         /* extern */
M2C_UNK func_0206cc5c();                            /* extern */
extern s32 data_020e0780;

void func_0206cc1c(void) {
    if (data_020e0780 != 0) {
        func_0206cc5c();
        func_02022170(data_020e0780);
        data_020e0780 = 0;
    }
}
