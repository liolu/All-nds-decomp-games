#include "m2c.h"

M2C_UNK TexAnimData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020c9a38;

M2C_UNK **GifTextureData_ConstructLocal(M2C_UNK **arg0) {
    TexAnimData_Construct();
    *arg0 = &data_ov004_020c9a38;
    return arg0;
}
