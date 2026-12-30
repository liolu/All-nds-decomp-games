#include "m2c.h"

s32 BattleUnit_ReleasePaletteThunk();
extern M2C_UNK gBattleUnitVtable;

s32 **BattleUnit_Destruct(s32 **self) {
    *self = &gBattleUnitVtable;
    BattleUnit_ReleasePaletteThunk();
    return self;
}
