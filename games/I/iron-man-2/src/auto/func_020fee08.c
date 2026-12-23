/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018100();                            /* extern */
extern M2C_UNK data_021998a8;

void *func_020fee08(void *arg0) {
    func_02018100();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021998a8;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0x7FFF;
    M2C_FIELD(arg0, s8 *, 4)       = 0x14;
    return arg0;
}
