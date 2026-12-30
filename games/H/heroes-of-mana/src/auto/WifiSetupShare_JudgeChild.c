#include "m2c.h"

s32 WifiSetupMbParent_FindAid(s32);
s32 DWCi_MOV_MBP_GetChildInfo();
extern s32 sMoveWork;

s32 WifiSetupShare_JudgeChild(s32 userGameInfo) {
    s32 aid;

    aid = WifiSetupMbParent_FindAid(userGameInfo + 0xA);
    if (aid == 0) {
        return 0;
    }
    M2C_FIELD((sMoveWork + ((aid - 1) * 4)), s32 *, 0xAA0) = DWCi_MOV_MBP_GetChildInfo();
    return 1;
}
