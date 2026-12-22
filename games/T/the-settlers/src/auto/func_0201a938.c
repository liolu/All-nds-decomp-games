#include "m2c.h"

s32 func_0201a938(void *arg0) {
    s32 *temp_r1;
    s32 *temp_r1_2;

    temp_r1_2 = M2C_FIELD(arg0, s32 **, 0xC);
    if (temp_r1_2 != NULL) {
        temp_r1                      = M2C_FIELD(temp_r1_2, s32 **, 8);
        M2C_FIELD(arg0, s32 **, 0xC) = temp_r1;
        if (temp_r1 != NULL) {
            return *temp_r1;
        }
    }
    return 0;
}
