/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e16e0();                 /* extern */
extern M2C_UNK data_0215addc;
extern M2C_UNK data_02169b38;

void *func_020e287c(void *arg0) {
    func_020e16e0(arg0, 6);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02169b38;
    M2C_FIELD(arg0, s16 *, 0x5C8)  = 0;
    M2C_FIELD(arg0, s16 *, 0x5CA)  = 0;
    M2C_FIELD(arg0, s16 *, 0x5CC)  = 0;
    M2C_FIELD(arg0, s8 *, 0x5CE)   = 0;
    M2C_FIELD(arg0, s8 *, 0x5CF)   = 0;
    M2C_FIELD(arg0, s8 *, 0x5D0)   = 0;
    M2C_FIELD(arg0, s8 *, 0x5D1)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3D0)  = (s32) (M2C_FIELD(arg0, s32 *, 0x3D0) & ~4);
    M2C_FIELD(arg0, s16 *, 0x5CA)  = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x5CC)  = 0x4E39;
    M2C_FIELD(arg0, s32 *, 0x5BC)  = (s32) M2C_FIELD(&data_0215addc, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x5C0)  = (s32) M2C_FIELD(&data_0215addc, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x5C4)  = (s32) M2C_FIELD(&data_0215addc, s32 *, 8);
    return arg0;
}
