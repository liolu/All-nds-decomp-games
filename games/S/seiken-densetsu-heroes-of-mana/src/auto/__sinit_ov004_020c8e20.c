#include "m2c.h"

M2C_UNK ClassRegistry_Register(M2C_UNK *);             /* extern */
extern M2C_UNK gBattleUnitPoolClassVtable;
extern M2C_UNK gBattleUnitPoolHolder;
extern M2C_UNK gBattleUnitPoolClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8e20(void) {
    ClassRegistry_Register(&gBattleUnitPoolClass);
    M2C_FIELD(&gBattleUnitPoolHolder, M2C_UNK **, 8) = &gBattleUnitPoolClassVtable;
}
