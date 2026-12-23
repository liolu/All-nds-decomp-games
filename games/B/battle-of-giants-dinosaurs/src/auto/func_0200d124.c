/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200d370();                    /* extern */
M2C_UNK func_0200d390();                         /* extern */

void *func_0200d124(void *arg0) {
    func_0200d390(arg0 + 4);
    func_0200d390(arg0 + 4);
    func_0200d370(arg0 + 4, arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    return arg0;
}
