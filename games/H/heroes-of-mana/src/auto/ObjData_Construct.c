#include "m2c.h"

M2C_UNK ObjData_Reset();                      /* extern */
extern M2C_UNK data_ov004_020cf694;

M2C_UNK **ObjData_Construct(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020cf694;
    ObjData_Reset();
    return arg0;
}
