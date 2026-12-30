#include "m2c.h"
#include "ov004_state.h"

s32 ClassRegistry_Register(s32 *);
extern M2C_UNK gGEngineClassVtable;
extern M2C_UNK gGEngineClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cceb0(void) {
    ClassRegistry_Register(&gGEngineClass);
    gGEngineHolder.classVtable = &gGEngineClassVtable;
}
