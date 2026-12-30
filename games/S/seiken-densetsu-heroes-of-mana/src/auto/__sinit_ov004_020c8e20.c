#include "m2c.h"

M2C_UNK ClassRegistry_Register(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov004_020c9c78;
extern M2C_UNK data_ov004_020caa68;
extern M2C_UNK data_ov004_020caa70;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8e20(void) {
    ClassRegistry_Register(&data_ov004_020caa70);
    M2C_FIELD(&data_ov004_020caa68, M2C_UNK **, 8) = &data_ov004_020c9c78;
}
