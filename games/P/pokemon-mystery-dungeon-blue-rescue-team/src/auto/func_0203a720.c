/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02022170();                            /* extern */
extern s32 data_020e0560;

void func_0203a720(void) {
    if (data_020e0560 != 0) {
        func_02022170();
        data_020e0560 = 0;
    }
}
