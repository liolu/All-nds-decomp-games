#include "m2c.h"

M2C_UNK ClassRegistry_Register(M2C_UNK *);             /* extern */
extern M2C_UNK gTextureMemoryClassVtable;
extern M2C_UNK gTextureMemoryHolder;
extern M2C_UNK gTextureMemoryClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8bc8(void) {
    ClassRegistry_Register(&gTextureMemoryClass);
    M2C_FIELD(&gTextureMemoryHolder, M2C_UNK **, 8) = &gTextureMemoryClassVtable;
}
