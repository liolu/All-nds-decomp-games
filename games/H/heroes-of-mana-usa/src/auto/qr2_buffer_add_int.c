#include "m2c.h"

M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK qr2_buffer_addA(M2C_UNK, M2C_UNK *);    /* extern */
extern M2C_UNK data_ov123_020db788;

void qr2_buffer_add_int(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[24];

    sprintf(sp0, &data_ov123_020db788, arg1);
    qr2_buffer_addA(arg0, sp0);
}
