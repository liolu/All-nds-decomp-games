#include "m2c.h"

M2C_UNK ClassRegistry_Register(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov004_020cd854;
extern M2C_UNK data_ov004_020cf8a8;
extern M2C_UNK data_ov004_020cf8b0;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cce60(void) {
    ClassRegistry_Register(&data_ov004_020cf8b0);
    M2C_FIELD(&data_ov004_020cf8a8, M2C_UNK **, 8) = &data_ov004_020cd854;
}
