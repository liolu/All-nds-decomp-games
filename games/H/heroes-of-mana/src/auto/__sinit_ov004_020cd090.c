#include "m2c.h"
#include "ov004_state.h"

s32 ClassRegistry_Register(s32 *);
extern M2C_UNK gBattleUnitPoolClassVtable;
extern M2C_UNK gBattleUnitPoolClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd090(void) {
    ClassRegistry_Register(&gBattleUnitPoolClass);
    gBattleUnitPoolHolder.classVtable = &gBattleUnitPoolClassVtable;
}
