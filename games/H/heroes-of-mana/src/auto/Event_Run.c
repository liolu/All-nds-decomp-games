#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
s32 OS_GetIrqFunction(M2C_UNK);                     /* extern */
M2C_UNK OS_SetIrqFunction(M2C_UNK, s32);            /* extern */
M2C_UNK OS_WaitVBlankIntr();                            /* extern */
M2C_UNK ReflectSystemConfig();                      /* extern */
M2C_UNK Event_InitState();                      /* extern */
s32 Event_AllocBuffers();                          /* extern */
M2C_UNK Event_FreeBuffers();                      /* extern */
M2C_UNK Event_LoadCommonGraphics();                      /* extern */
M2C_UNK Event_InitRandom();                      /* extern */
M2C_UNK Event_MainLoop();                      /* extern */
M2C_UNK Event_ParseScript(M2C_UNK);               /* extern */
M2C_UNK Event_ClearVideo();                      /* extern */
M2C_UNK Event_SetupDisplay();                      /* extern */

void Event_Run(M2C_UNK arg0) {
    s32 temp_r4;

    OS_WaitVBlankIntr();
    temp_r4 = OS_GetIrqFunction(1);
    ReflectSystemConfig();
    Event_ClearVideo();
    Event_SetupDisplay();
    if (Event_AllocBuffers() != 1) {
        return;
    }
    Event_InitState();
    Event_InitRandom();
    Event_LoadCommonGraphics();
    Event_ParseScript(arg0);
    Event_MainLoop();
    Event_FreeBuffers();
    Event_ClearVideo();
    GX_SetBankForBG(1);
    OS_WaitVBlankIntr();
    OS_SetIrqFunction(1, temp_r4);
}
