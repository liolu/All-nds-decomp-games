/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020df21c();                            /* extern */
extern M2C_UNK data_02168dbc;

void *func_020e4860(void *arg0) {
    func_020df21c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02168dbc;
    M2C_FIELD(arg0, s32 *, 0x3D0)  = (s32) (4 | M2C_FIELD(arg0, s32 *, 0x3D0));
    M2C_FIELD(arg0, s32 *, 0x3D0)  = (s32) (8 | M2C_FIELD(arg0, s32 *, 0x3D0));
    return arg0;
}
