#include "m2c.h"

M2C_UNK BattleUnit_ReleasePaletteThunk();                      /* extern */
extern M2C_UNK data_ov004_020ce490;

M2C_UNK **BattleUnit_Destruct(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020ce490;
    BattleUnit_ReleasePaletteThunk();
    return arg0;
}
