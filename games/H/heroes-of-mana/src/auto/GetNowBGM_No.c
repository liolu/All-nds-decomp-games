/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK Sound_GetCurrentBgm(s32);                         /* extern */
extern M2C_UNK data_ov003_020acd2c;

void GetNowBGM_No(M2C_UNK arg0) {
    Sound_GetCurrentBgm(arg0);
}
