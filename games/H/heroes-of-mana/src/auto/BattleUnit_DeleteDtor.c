#include "m2c.h"

s32 MSL_OperatorDelete(s32 **);
s32 BattleUnit_ReleasePaletteThunk();
extern M2C_UNK gBattleUnitVtable;

s32 **BattleUnit_DeleteDtor(s32 **self) {
    *self = &gBattleUnitVtable;
    BattleUnit_ReleasePaletteThunk();
    MSL_OperatorDelete(self);
    return self;
}
