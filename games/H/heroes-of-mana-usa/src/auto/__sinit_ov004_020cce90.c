#include "m2c.h"

M2C_UNK ClassRegistry_Register(M2C_UNK *);             /* extern */
extern M2C_UNK gGEngineClassVtable;
extern M2C_UNK gGEngineHolder;
extern M2C_UNK gGEngineClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cce90(void) {
    ClassRegistry_Register(&gGEngineClass);
    M2C_FIELD(&gGEngineHolder, M2C_UNK **, 8) = &gGEngineClassVtable;
}
