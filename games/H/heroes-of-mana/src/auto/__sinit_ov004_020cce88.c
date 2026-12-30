#include "m2c.h"

M2C_UNK ClassRegistry_Register(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov004_020cd940;
extern M2C_UNK data_ov004_020cf8bc;
extern M2C_UNK data_ov004_020cf8c4;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cce88(void) {
    ClassRegistry_Register(&data_ov004_020cf8c4);
    M2C_FIELD(&data_ov004_020cf8bc, M2C_UNK **, 8) = &data_ov004_020cd940;
}
