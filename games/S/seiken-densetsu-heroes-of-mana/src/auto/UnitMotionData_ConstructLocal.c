#include "m2c.h"

M2C_UNK SceneEventData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020c9d54;
extern M2C_UNK data_ov004_020c9db0;
extern M2C_UNK data_ov004_020c9f14;
extern M2C_UNK data_ov004_020ca380;
extern M2C_UNK data_ov004_020ca56c;

void *UnitMotionData_ConstructLocal(void *arg0) {
    SceneEventData_Construct();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov004_020ca56c;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_ov004_020ca380;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_ov004_020c9f14;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_ov004_020c9db0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_ov004_020c9d54;
    M2C_FIELD(arg0, s32 *, 0x38)      = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    M2C_FIELD(arg0, s32 *, 0x38)      = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_ov004_020c9d54;
    M2C_FIELD(arg0, s32 *, 0x60)      = 0;
    M2C_FIELD(arg0, s32 *, 0x64)      = 0;
    M2C_FIELD(arg0, s32 *, 0x68)      = 0;
    M2C_FIELD(arg0, s32 *, 0x60)      = 0;
    M2C_FIELD(arg0, s32 *, 0x64)      = 0;
    M2C_FIELD(arg0, s32 *, 0x68)      = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x70)      = 0;
    M2C_FIELD(arg0, s32 *, 0x74)      = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x70)      = 0;
    M2C_FIELD(arg0, s32 *, 0x74)      = 0;
    return arg0;
}
