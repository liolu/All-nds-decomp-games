/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d89c();                    /* extern */
M2C_UNK func_02070bc4();                            /* extern */
M2C_UNK func_02070c34();                 /* extern */
M2C_UNK func_02071aac();                 /* extern */

void func_020712ec(void *arg0, s32 arg1) {
    func_02070bc4();
    func_02071aac(arg0, arg1);
    func_0206d89c(M2C_FIELD(arg0, s32 *, 0x1C), arg1);
    func_02070c34(arg0, 0x5D);
}
