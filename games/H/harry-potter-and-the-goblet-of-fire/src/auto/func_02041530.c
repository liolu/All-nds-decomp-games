/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02041930();              /* extern */

void func_02041530(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = -1;
    M2C_FIELD(arg0, s32 *, 4) = func_02041930(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg2, s32 *, 0),
                                              M2C_FIELD(arg2, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
}
