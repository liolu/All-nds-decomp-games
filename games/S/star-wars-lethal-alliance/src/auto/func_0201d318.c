#include "m2c.h"

M2C_UNK func_0201d300();                      /* extern */
M2C_UNK func_0201d37c();                 /* extern */
M2C_UNK func_0201d3ac();                      /* extern */
M2C_UNK func_02042d58();                            /* extern */
extern M2C_UNK data_020da9c0;

void *func_0201d318(void *arg0) {
    func_02042d58();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020da9c0;
    func_0201d37c(arg0 + 0x18, arg0);
    func_0201d300(arg0 + 0x30);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3E)  = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_0201d3ac(arg0 + 0x44);
    func_0201d3ac(arg0 + 0x64);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 4);
    return arg0;
}
