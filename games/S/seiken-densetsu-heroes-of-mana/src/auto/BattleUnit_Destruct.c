#include "m2c.h"

M2C_UNK BattleUnit_ReleasePaletteThunk();                      /* extern */
extern M2C_UNK data_ov004_020c9c04;

M2C_UNK **BattleUnit_Destruct(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020c9c04;
    BattleUnit_ReleasePaletteThunk();
    return arg0;
}
