/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020406e4();             /* extern */
extern M2C_UNK data_0205f5fd;

s32 func_0204116c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x88) = func_020406e4(arg1, &data_0205f5fd, 0);
    return 0;
}
