#include "m2c.h"

M2C_UNK TexturePalette_Construct(M2C_UNK **, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov004_020cd8e8;

M2C_UNK **Palette256_Construct(M2C_UNK **arg0, M2C_UNK arg1) {
    TexturePalette_Construct(arg0, 3, arg1);
    *arg0 = &data_ov004_020cd8e8;
    return arg0;
}
