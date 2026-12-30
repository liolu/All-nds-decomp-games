#include "m2c.h"

M2C_UNK SceneEventData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020cee98;

M2C_UNK **CameraResetData_ConstructLocal(M2C_UNK **arg0) {
    SceneEventData_Construct();
    *arg0 = &data_ov004_020cee98;
    return arg0;
}
