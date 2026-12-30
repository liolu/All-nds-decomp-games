#include "m2c.h"

M2C_UNK TexAnimData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020ce1fc;

M2C_UNK **NceTextureData_ConstructLocal(M2C_UNK **arg0) {
    TexAnimData_Construct();
    *arg0 = &data_ov004_020ce1fc;
    return arg0;
}
