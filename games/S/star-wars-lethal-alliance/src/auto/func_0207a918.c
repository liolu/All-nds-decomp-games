#include "m2c.h"

M2C_UNK func_0207a8b0();                            /* extern */
extern s32 data_020ec15c;

s32 **func_0207a918(s32 **arg0) {
    s32 *temp_r1;

    if (data_020ec15c == 0) {
        func_0207a8b0();
    }
    temp_r1 = *arg0;
    if (*temp_r1 != 0) {
        *temp_r1 = 0;
    }
    return arg0;
}
