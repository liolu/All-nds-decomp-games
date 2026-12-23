/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02048f54();                        /* extern */

s32 func_02048f10(void *arg0) {
    if ((func_02048f54(M2C_FIELD(arg0, s32 *, 0) - 1, M2C_FIELD(arg0, s32 *, 4) - 1) != 0) &&
        (func_02048f54(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4) - 1) != 0) &&
        (func_02048f54(M2C_FIELD(arg0, s32 *, 0) - 1, M2C_FIELD(arg0, s32 *, 4)) != 0) &&
        (func_02048f54(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4)) != 0)) {
        return 1;
    }
    return 0;
}
