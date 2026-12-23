/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02046e04();            /* extern */
extern s32 data_02146974;

void func_020b20bc(s32 arg0, void *arg1) {
    if ((s32) M2C_FIELD(arg1, s32 *, 4) > 0) {
        func_02046e04(data_02146974, arg1, 0);
    }
}
