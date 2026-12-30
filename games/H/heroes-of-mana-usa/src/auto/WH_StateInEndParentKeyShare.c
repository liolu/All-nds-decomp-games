/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_EndKeySharing(s32 *);
s32 WH_SetError();
s32 WH_StateInEndParentMP();
s32 WH_Reset();
extern M2C_UNK data_ov003_020ae340;
extern M2C_UNK gWhWork;
extern M2C_UNK sKeySet;

s32 WH_StateInEndParentKeyShare(void) {
    s32 accepted;

    if (WM_EndKeySharing(&sKeySet) != 0) {
        WH_SetError();
        accepted = 0;
    } else if (WH_StateInEndParentMP() == 0) {
        if (M2C_FIELD(&gWhWork, s32(**)(s32 *), 0x18) != NULL) {
            M2C_FIELD(&gWhWork, s32(**)(s32 *), 0x18)(&data_ov003_020ae340);
        }
        WH_Reset();
        accepted = 0;
    } else {
        accepted = 1;
    }
    return accepted;
}
