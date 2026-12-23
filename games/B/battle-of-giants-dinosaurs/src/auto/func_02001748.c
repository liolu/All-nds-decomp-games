/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001504();              /* extern */

void *func_02001748(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02001504(arg0, arg0 + 4);
    }
    return arg0;
}
