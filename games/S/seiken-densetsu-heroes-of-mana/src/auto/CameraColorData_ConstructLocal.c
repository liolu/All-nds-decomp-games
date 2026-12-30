#include "m2c.h"

M2C_UNK SceneEventData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020ca35c;

M2C_UNK **CameraColorData_ConstructLocal(M2C_UNK **arg0) {
    SceneEventData_Construct();
    *arg0 = &data_ov004_020ca35c;
    return arg0;
}
