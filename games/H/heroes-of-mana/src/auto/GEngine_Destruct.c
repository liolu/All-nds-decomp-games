#include "m2c.h"

M2C_UNK TextureMemory_Release();                      /* extern */
extern M2C_UNK data_ov004_020cd9a4;

M2C_UNK **GEngine_Destruct(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020cd9a4;
    TextureMemory_Release();
    return arg0;
}
