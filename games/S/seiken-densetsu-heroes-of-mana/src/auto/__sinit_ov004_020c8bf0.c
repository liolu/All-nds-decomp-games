#include "m2c.h"

M2C_UNK func_ov004_020b4c98(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov004_020c95b8;
extern M2C_UNK data_ov004_020ca9a8;
extern M2C_UNK data_ov004_020ca9b0;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8bf0(void) {
    func_ov004_020b4c98(&data_ov004_020ca9b0);
    M2C_FIELD(&data_ov004_020ca9a8, M2C_UNK **, 8) = &data_ov004_020c95b8;
}
