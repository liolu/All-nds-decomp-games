#include "m2c.h"

M2C_UNK MD5Final(M2C_UNK *, M2C_UNK *);  /* extern */
M2C_UNK MD5Update(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK MD5Init(M2C_UNK *);             /* extern */
M2C_UNK MD5Print(M2C_UNK *, M2C_UNK);    /* extern */

void MD5Digest(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 sp0[0x10];
    u8 sp10[0x58];

    MD5Init(sp10);
    MD5Update(sp10, arg0, arg1);
    MD5Final(sp0, sp10);
    MD5Print(sp0, arg2);
}
