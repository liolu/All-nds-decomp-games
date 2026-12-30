/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupFile_Load(s32, s32 *, s32);
extern M2C_UNK sOamTemplates;

void WifiSetupOam_LoadTemplate(s32 screen, s32 path) {
    s32 buffer;

    *(s32 *) ((u8 *) &sOamTemplates + (screen * 4)) = WifiSetupFile_Load(path, &buffer, 4);
}
