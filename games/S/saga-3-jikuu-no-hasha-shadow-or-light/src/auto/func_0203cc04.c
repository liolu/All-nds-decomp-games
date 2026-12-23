/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0203f51c();                         /* extern */
extern M2C_UNK data_02111648;

void *func_0203cc04(void *arg0) {
    func_0203f51c(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02111648;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = -1;
    M2C_FIELD(arg0, s32 *, 0x18)   = -1;
    M2C_FIELD(arg0, s32 *, 0x1C)   = -1;
    M2C_FIELD(arg0, s32 *, 0x20)   = -1;
    return arg0;
}
