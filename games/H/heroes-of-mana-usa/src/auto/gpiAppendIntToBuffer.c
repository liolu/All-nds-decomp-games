#include "m2c.h"

M2C_UNK sprintf(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK gpiAppendStringToBuffer(M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020da1bc;

void gpiAppendIntToBuffer(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[20];

    sprintf(sp0, &data_ov123_020da1bc);
    gpiAppendStringToBuffer(arg0, arg1, sp0);
}
