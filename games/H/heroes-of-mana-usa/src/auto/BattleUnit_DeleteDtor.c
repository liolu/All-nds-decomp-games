#include "m2c.h"

M2C_UNK MSL_OperatorDelete(M2C_UNK **);                  /* extern */
M2C_UNK BattleUnit_ReleasePaletteThunk();                      /* extern */
extern M2C_UNK data_ov004_020ce490;

M2C_UNK **BattleUnit_DeleteDtor(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020ce490;
    BattleUnit_ReleasePaletteThunk();
    MSL_OperatorDelete(arg0);
    return arg0;
}
