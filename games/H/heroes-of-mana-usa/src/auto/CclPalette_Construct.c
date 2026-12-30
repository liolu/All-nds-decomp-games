#include "m2c.h"

M2C_UNK CclPalette_Reset();                      /* extern */
extern M2C_UNK data_ov004_020cf620;

M2C_UNK **CclPalette_Construct(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020cf620;
    CclPalette_Reset();
    return arg0;
}
