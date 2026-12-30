#include "m2c.h"

M2C_UNK ClassRegistry_Register(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov004_020cd920;
extern M2C_UNK data_ov004_020cf89c;
extern M2C_UNK data_ov004_020cf8a4;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cce68(void) {
    ClassRegistry_Register(&data_ov004_020cf8a4);
    M2C_FIELD(&data_ov004_020cf89c, M2C_UNK **, 8) = &data_ov004_020cd920;
}
