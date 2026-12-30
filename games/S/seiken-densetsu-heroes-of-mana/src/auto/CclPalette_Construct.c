#include "m2c.h"

M2C_UNK CclPalette_Reset();                      /* extern */
extern M2C_UNK data_ov004_020ca75c;

M2C_UNK **CclPalette_Construct(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020ca75c;
    CclPalette_Reset();
    return arg0;
}
