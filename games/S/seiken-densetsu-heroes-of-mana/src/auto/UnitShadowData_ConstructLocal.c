#include "m2c.h"

M2C_UNK SceneEventData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020ca380;
extern M2C_UNK data_ov004_020ca3f8;

void *UnitShadowData_ConstructLocal(void *arg0) {
    SceneEventData_Construct();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov004_020ca3f8;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_ov004_020ca380;
    return arg0;
}
