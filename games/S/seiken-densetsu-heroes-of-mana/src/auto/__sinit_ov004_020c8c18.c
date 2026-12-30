#include "m2c.h"

M2C_UNK ClassRegistry_Register(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov004_020c9688;
extern M2C_UNK data_ov004_020ca9bc;
extern M2C_UNK data_ov004_020ca9c4;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8c18(void) {
    ClassRegistry_Register(&data_ov004_020ca9c4);
    M2C_FIELD(&data_ov004_020ca9bc, M2C_UNK **, 8) = &data_ov004_020c9688;
}
