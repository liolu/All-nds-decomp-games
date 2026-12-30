/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK Sound_SetBgmVolume(s32);                         /* extern */

void BGM_volume(M2C_UNK arg0) {
    Sound_SetBgmVolume(arg0);
}
