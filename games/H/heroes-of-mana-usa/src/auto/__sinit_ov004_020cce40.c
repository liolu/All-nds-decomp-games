#include "m2c.h"

M2C_UNK ClassRegistry_Register(M2C_UNK *);             /* extern */
extern M2C_UNK gTextureImagePoolClassVtable;
extern M2C_UNK gTextureImagePoolHolder;
extern M2C_UNK gTextureImagePoolClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cce40(void) {
    ClassRegistry_Register(&gTextureImagePoolClass);
    M2C_FIELD(&gTextureImagePoolHolder, M2C_UNK **, 8) = &gTextureImagePoolClassVtable;
}
