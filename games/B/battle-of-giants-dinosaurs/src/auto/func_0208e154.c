/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

s32 func_0208db04();      /* extern */

s32 func_0208e154(void *arg0, void *arg1) {
    void *temp_r3;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    if ((temp_r4 == NULL) && (M2C_FIELD(arg1, void **, 4) == NULL)) {
        return 1;
    }
    if ((temp_r4 == NULL) || (temp_r3 = M2C_FIELD(arg1, void **, 4), (temp_r3 == NULL))) {
        return 0;
    }
    if (func_0208db04(arg0, M2C_FIELD(temp_r4, s32 *, 0xC), M2C_FIELD(temp_r4, s32 *, 4), M2C_FIELD(temp_r3, s32 *, 0xC),
                      M2C_FIELD(temp_r3, s32 *, 4)) == 0) {
        return 1;
    }
    return 0;
}
