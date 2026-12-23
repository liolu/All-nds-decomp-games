/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02011954();                     /* extern */
M2C_UNK func_0206c288();               /* extern */
M2C_UNK func_020862dc();                            /* extern */

void func_0205cc44(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xA0) != 0) {
        func_020862dc();
        func_0206c288(func_02011954(arg0, 0), M2C_FIELD(arg0, s32 *, 0xA0), 1);
    }
}
