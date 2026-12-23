/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02053970();                            /* extern */
extern M2C_UNK data_020bec4c;

void *func_0208fbbc(void *arg0) {
    func_02053970();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bec4c;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    return arg0;
}
