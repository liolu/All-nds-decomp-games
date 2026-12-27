/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020cb0d4();                 /* extern */
M2C_UNK func_021407e8();                            /* extern */
M2C_UNK func_02149a9c();                     /* extern */
extern s32 data_02198154;
extern M2C_UNK data_021981a0;

void *func_0213efb8(void *arg0) {
    func_021407e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021981a0;
    M2C_FIELD(arg0, s32 *, 0x354)  = 0;
    M2C_FIELD(arg0, s32 *, 0x358)  = -1;
    M2C_FIELD(arg0, s32 *, 0x35C)  = 0;
    func_020cb0d4(arg0 + 0x360, data_02198154);
    func_02149a9c(0x10);
    return arg0;
}
