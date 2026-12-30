#include "m2c.h"

s32 strncpy(s32 *, void *, s32);
s32 WifiSetupApp_GetLanguage();
extern M2C_UNK data_ov123_020d79b4;
extern M2C_UNK sLocalizedPathBuf;

s32 *WifiSetup_LocalizePath(void *path) {
    s32 language;

    strncpy(&sLocalizedPathBuf, path, 0x3F);
    if (M2C_FIELD(path, u8 *, 5) == 0x78) {
        return &sLocalizedPathBuf;
    }
    language = WifiSetupApp_GetLanguage();
    if ((M2C_FIELD(path, u8 *, 5) == 0x79) && (language != 0)) {
        return &sLocalizedPathBuf;
    }
    M2C_FIELD(&sLocalizedPathBuf, u8 *, 5) = (u8) * ((u8 *) &data_ov123_020d79b4 + language);
    return &sLocalizedPathBuf;
}
