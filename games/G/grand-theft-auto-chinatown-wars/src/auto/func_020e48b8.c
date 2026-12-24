/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
M2C_UNK func_020df21c();                            /* extern */
extern M2C_UNK data_0216969c;
extern M2C_UNK data_027e0080;

void *func_020e48b8(void *arg0) {
    M2C_UNK *temp_r2;

    func_020df21c();
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_0216969c;
    M2C_FIELD(arg0, M2C_UNK **, 0x500) = &data_027e0080;
    temp_r2                            = M2C_FIELD(arg0, M2C_UNK **, 0x500);
    M2C_FIELD(temp_r2, s32 *, 4)       = (s32) (M2C_FIELD(temp_r2, s32 *, 4) + 1);
    func_01ff80c4(arg0 + 0x500, 0);
    M2C_FIELD(arg0, s16 *, 0x504) = 0;
    M2C_FIELD(arg0, s8 *, 0x506)  = 0;
    M2C_FIELD(arg0, s8 *, 0x507)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3D0) = (s32) (M2C_FIELD(arg0, s32 *, 0x3D0) & ~4);
    M2C_FIELD(arg0, s16 *, 0x504) = 0xFFFF8000;
    return arg0;
}
