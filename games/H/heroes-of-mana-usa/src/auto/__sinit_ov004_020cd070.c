#include "m2c.h"

M2C_UNK ClassRegistry_Register(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov004_020ce504;
extern M2C_UNK data_ov004_020cf948;
extern M2C_UNK data_ov004_020cf950;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd070(void) {
    ClassRegistry_Register(&data_ov004_020cf950);
    M2C_FIELD(&data_ov004_020cf948, M2C_UNK **, 8) = &data_ov004_020ce504;
}
