#include "m2c.h"

M2C_UNK **MSL_OperatorNew(M2C_UNK);                   /* extern */
M2C_UNK TexAnimData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020ce1e8;

M2C_UNK **GifTextureDataClass_CreateInstance(void) {
    M2C_UNK **temp_r0;

    temp_r0 = MSL_OperatorNew(0x10);
    if (temp_r0 != NULL) {
        TexAnimData_Construct();
        *temp_r0 = &data_ov004_020ce1e8;
    }
    return temp_r0;
}
