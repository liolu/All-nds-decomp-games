#include "m2c.h"

s32 NNSi_G2dGetUnpackedFont(M2C_UNK, void *);           /* extern */
extern M2C_UNK NNSi_G2dSplitCharUTF16;

void NNS_G2dFontInitUTF16(void *arg0, M2C_UNK arg1) {
    s16 var_r1;

    M2C_FIELD(arg0, u16 *, 8) = (u16) (NNSi_G2dGetUnpackedFont(arg1, arg0) - 1);
    if (M2C_FIELD(arg0, u16 *, 8) != 0) {
        var_r1 = 2;
    } else {
        var_r1 = 3;
    }
    M2C_FIELD(arg0, s16 *, 0xA)    = var_r1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &NNSi_G2dSplitCharUTF16;
}
