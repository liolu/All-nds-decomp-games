#include "m2c.h"

M2C_UNK MSL_OperatorDelete(M2C_UNK **);                  /* extern */
M2C_UNK TexAnimPlayer_ReleaseTexture();                      /* extern */
extern M2C_UNK data_ov004_020ce088;

M2C_UNK **TexAnimPlayer_DeleteDtor(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020ce088;
    TexAnimPlayer_ReleaseTexture();
    MSL_OperatorDelete(arg0);
    return arg0;
}
