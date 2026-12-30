#include "m2c.h"

void *MSL_OperatorNew(M2C_UNK);                       /* extern */
M2C_UNK SceneEventData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020c9d54;
extern M2C_UNK data_ov004_020c9db0;
extern M2C_UNK data_ov004_020c9f14;
extern M2C_UNK data_ov004_020ca2e0;

void *PivotMotionEventDataClass_CreateInstance(void) {
    void *temp_r0;

    temp_r0 = MSL_OperatorNew(0x78);
    if (temp_r0 != NULL) {
        SceneEventData_Construct();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_ov004_020ca2e0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_ov004_020c9f14;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x1C) = &data_ov004_020c9db0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x20) = &data_ov004_020c9d54;
        M2C_FIELD(temp_r0, s32 *, 0x2C)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x30)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x34)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2C)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x30)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x34)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x38)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x3C)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x40)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x38)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x3C)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x40)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x48) = &data_ov004_020c9d54;
        M2C_FIELD(temp_r0, s32 *, 0x54)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x58)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x5C)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x54)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x58)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x5C)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x60)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x64)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x68)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x60)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x64)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x68)      = 0;
    }
    return temp_r0;
}
