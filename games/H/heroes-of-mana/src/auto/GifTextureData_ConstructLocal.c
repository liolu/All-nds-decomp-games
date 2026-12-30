#include "m2c.h"

M2C_UNK TexAnimData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020ce1e8;

M2C_UNK **GifTextureData_ConstructLocal(M2C_UNK **arg0) {
    TexAnimData_Construct();
    *arg0 = &data_ov004_020ce1e8;
    return arg0;
}
