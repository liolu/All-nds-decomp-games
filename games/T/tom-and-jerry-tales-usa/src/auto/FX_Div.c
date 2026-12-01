#include "m2c.h"

M2C_UNK FX_GetDivResult();
M2C_UNK FX_DivAsync();

void FX_Div(void) {
    FX_DivAsync();
    FX_GetDivResult();
}
