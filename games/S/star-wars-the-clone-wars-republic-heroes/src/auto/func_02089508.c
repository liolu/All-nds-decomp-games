/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205b618(); /* extern */
extern M2C_UNK func_02089100;

s32 func_02089508(void *arg0) {
    if (func_0205b618(&func_02089100, M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0x20, 1, 0) == 2) {
        return 1;
    }
    return 0;
}
