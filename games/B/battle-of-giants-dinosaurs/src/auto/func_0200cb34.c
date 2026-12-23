/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204005c();                            /* extern */
M2C_UNK func_02058a1c();               /* extern */
extern void *data_020d1254;

void func_0200cb34(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0204005c();
    }
    func_02058a1c(M2C_FIELD(data_020d1254, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x58), 1);
}
