#include "m2c.h"

s32 NNSi_G2dGetUnpackedFont(s32, void *);
extern s32 NNSi_G2dSplitCharUTF16;

void NNS_G2dFontInitUTF16(void *font, s32 nftrFile) {
    s16 encoding;

    M2C_FIELD(font, u16 *, 8) = (u16) (NNSi_G2dGetUnpackedFont(nftrFile, font) - 1);
    if (M2C_FIELD(font, u16 *, 8) != 0) {
        encoding = 2;
    } else {
        encoding = 3;
    }
    M2C_FIELD(font, s16 *, 0xA) = encoding;
    M2C_FIELD(font, s32 **, 4)  = &NNSi_G2dSplitCharUTF16;
}
