/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02025a30(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0) == M2C_FIELD(arg1, u8 *, 0)) && (M2C_FIELD(arg0, u8 *, 1) == M2C_FIELD(arg1, u8 *, 1)) &&
        (M2C_FIELD(arg0, u8 *, 2) == M2C_FIELD(arg1, u8 *, 2)) && (M2C_FIELD(arg0, u8 *, 3) == M2C_FIELD(arg1, u8 *, 3)) &&
        (M2C_FIELD(arg0, u8 *, 4) == M2C_FIELD(arg1, u8 *, 4)) && (M2C_FIELD(arg0, u8 *, 5) == M2C_FIELD(arg1, u8 *, 5))) {
        return 1;
    }
    return 0;
}
