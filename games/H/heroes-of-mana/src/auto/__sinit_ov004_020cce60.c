#include "m2c.h"
#include "ov004_state.h"

s32 ClassRegistry_Register(s32 *);
extern M2C_UNK gTextureImagePoolClassVtable;
extern M2C_UNK gTextureImagePoolClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cce60(void) {
    ClassRegistry_Register(&gTextureImagePoolClass);
    gTextureImagePoolHolder.classVtable = &gTextureImagePoolClassVtable;
}
