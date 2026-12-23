/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204d228();         /* extern */
extern M2C_UNK data_020c3ca8;

void *func_0204d204(void *arg0) {
    func_0204d228(arg0 + 0x14, &data_020c3ca8, 0x10);
    M2C_FIELD(arg0, void **, 0)  = arg0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
