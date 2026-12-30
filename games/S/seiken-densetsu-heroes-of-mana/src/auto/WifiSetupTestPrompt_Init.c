/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupMessage_Show(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK WifiSetupBackground_LoadSlotHeader();                      /* extern */
M2C_UNK WifiSetupApp_GetScreenArgs(M2C_UNK, s32 *);        /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTestPrompt_LoadGraphics();                      /* extern */
M2C_UNK WifiSetupApScan_Free();                      /* extern */
M2C_UNK WifiSetupNet_CommitEdit();                      /* extern */
extern M2C_UNK WifiSetupTestPrompt_FadeIn;

void WifiSetupTestPrompt_Init(void) {
    s32 sp0;

    WifiSetupApScan_Free();
    WifiSetupApp_GetScreenArgs(0, &sp0);
    WifiSetupTestPrompt_LoadGraphics();
    WifiSetupMessage_Show(0x31, -1, 0);
    if (sp0 != 2) {
        WifiSetupBackground_LoadSlotHeader();
    }
    if (sp0 == 1) {
        WifiSetupNet_CommitEdit();
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTestPrompt_FadeIn);
}
