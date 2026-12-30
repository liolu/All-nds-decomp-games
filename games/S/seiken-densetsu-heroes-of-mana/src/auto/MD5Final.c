#include "m2c.h"

M2C_UNK DGT_Hash1GetDigest_R();                            /* extern */

void MD5Final(void) {
    DGT_Hash1GetDigest_R();
}
