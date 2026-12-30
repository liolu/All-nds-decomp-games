#include "m2c.h"

M2C_UNK SceneEventData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020ca5e8;

M2C_UNK **WaitEventData_ConstructLocal(M2C_UNK **arg0) {
    SceneEventData_Construct();
    *arg0 = &data_ov004_020ca5e8;
    return arg0;
}
