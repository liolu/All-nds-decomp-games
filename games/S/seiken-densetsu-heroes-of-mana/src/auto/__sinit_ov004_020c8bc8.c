#include "m2c.h"

M2C_UNK ClassRegistry_Register(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov004_020c9448;
extern M2C_UNK data_ov004_020ca994;
extern M2C_UNK data_ov004_020ca99c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8bc8(void) {
    ClassRegistry_Register(&data_ov004_020ca99c);
    M2C_FIELD(&data_ov004_020ca994, M2C_UNK **, 8) = &data_ov004_020c9448;
}
