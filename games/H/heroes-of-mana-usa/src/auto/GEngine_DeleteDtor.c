#include "m2c.h"

M2C_UNK MSL_OperatorDelete(M2C_UNK **);                  /* extern */
M2C_UNK TextureMemory_Release();                      /* extern */
extern M2C_UNK data_ov004_020cd984;

M2C_UNK **GEngine_DeleteDtor(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020cd984;
    TextureMemory_Release();
    MSL_OperatorDelete(arg0);
    return arg0;
}
