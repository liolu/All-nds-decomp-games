#include "m2c.h"

M2C_UNK ClassRegistry_Register(M2C_UNK *);             /* extern */
extern M2C_UNK gTexturePltPoolClassVtable;
extern M2C_UNK gTexturePltPoolHolder;
extern M2C_UNK gTexturePltPoolClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8c18(void) {
    ClassRegistry_Register(&gTexturePltPoolClass);
    M2C_FIELD(&gTexturePltPoolHolder, M2C_UNK **, 8) = &gTexturePltPoolClassVtable;
}
