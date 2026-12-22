/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020285d0();                      /* extern */
M2C_UNK func_0205ca1c();           /* extern */
extern M2C_UNK data_020fe0ac;
extern M2C_UNK data_02101ff0;

void *func_0202af5c(void *arg0) {
    func_0205ca1c(arg0, &data_02101ff0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe0ac;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    func_020285d0(arg0 + 0x28);
    return arg0;
}
