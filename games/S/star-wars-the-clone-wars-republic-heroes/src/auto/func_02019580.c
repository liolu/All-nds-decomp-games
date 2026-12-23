/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02019d88();                            /* extern */

void func_02019580(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_02019d88();
    }
}
