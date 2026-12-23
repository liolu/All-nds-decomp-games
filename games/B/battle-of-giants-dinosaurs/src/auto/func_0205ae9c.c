/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205aebc();       /* extern */
extern s32 data_020d3cd0;

void *func_0205ae9c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) data_020d3cd0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0205aebc(arg0, 0, 0, 0);
    return arg0;
}
