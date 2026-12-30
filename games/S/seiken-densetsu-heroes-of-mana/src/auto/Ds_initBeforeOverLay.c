/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK Sound_LoadSoundSet(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK ana_InitCommon();                      /* extern */
M2C_UNK new_LowLevelWork(s32);                   /* extern */
M2C_UNK SetTouchPadCali();                      /* extern */
M2C_UNK InitMessageWorkForDS();                      /* extern */
extern M2C_UNK data_ov000_0204c418;

void Ds_initBeforeOverLay(M2C_UNK arg0) {
    new_LowLevelWork(arg0);
    SetTouchPadCali();
    Sound_LoadSoundSet(0, 0);
    ana_InitCommon();
    InitMessageWorkForDS();
}
