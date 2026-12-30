#include "m2c.h"
#include "ov004_state.h"

s32 ClassRegistry_Register(s32 *);
extern M2C_UNK gTexturePltPoolClassVtable;
extern M2C_UNK gTexturePltPoolClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cce88(void) {
    ClassRegistry_Register(&gTexturePltPoolClass);
    gTexturePltPoolHolder.classVtable = &gTexturePltPoolClassVtable;
}
