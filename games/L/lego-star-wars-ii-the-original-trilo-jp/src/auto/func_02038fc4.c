/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020045e4();                      /* extern */
s32 func_0205c384();                       /* extern */
extern M2C_UNK data_02102cb0;

void func_02038fc4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xD)                          = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s8 *, 0x6BE) = 1;
    func_020045e4(M2C_FIELD(arg0, void **, 4));
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0x5DE);
    M2C_FIELD(arg0, s32 *, 0x18) = func_0205c384(&data_02102cb0);
}
