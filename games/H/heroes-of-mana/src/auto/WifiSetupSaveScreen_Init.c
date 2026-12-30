/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupBackground_LoadSlotHeader();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSaveScreen_LoadGraphics();                      /* extern */
M2C_UNK WifiSetupNet_CommitEdit();                      /* extern */
extern M2C_UNK WifiSetupSaveScreen_FadeIn;

void WifiSetupSaveScreen_Init(void) {
    WifiSetupSaveScreen_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    WifiSetupNet_CommitEdit();
    WifiSetupApp_SetStateFunc(&WifiSetupSaveScreen_FadeIn);
}
