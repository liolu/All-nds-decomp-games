/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void *func_0204b67c(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_r0, s32 *, 4) != 0) {
        return temp_r0;
    }
    return NULL;
}
