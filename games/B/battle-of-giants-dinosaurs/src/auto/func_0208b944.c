/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208c540();                            /* extern */
extern M2C_UNK data_020be178;

void *func_0208b944(void *arg0) {
    func_0208c540();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020be178;
    M2C_FIELD(arg0, s32 *, 8)      = 0x7FFFF000;
    return arg0;
}
