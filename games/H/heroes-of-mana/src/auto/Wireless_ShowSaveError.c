#include "m2c.h"
#include "ov121_state.h"
extern St_ov121_020f6d60 sWirelessWork;
extern void Wireless_ClearTextArea(s32, s32, s32, s32, s32, s32);
extern void Wireless_DrawMessage(s32, s32, s32, s32, s32, s32);
extern void TrsModeSet(s32, s32);
extern void Wireless_UpdateFrame(void);
extern s32 CallTrsForLoop(void);
void Wireless_ShowSaveError(void) {
    s32 z;
    sWirelessWork.bgTileMain = 0x280;
    z                        = 0;
    Wireless_ClearTextArea(2, 8, 0x1c, 6, z, z);
    Wireless_DrawMessage(2, 8, 0x3d, z, z, z);
    TrsModeSet(7, z);
    while (1) {
        sWirelessWork.flag = 0;
        Wireless_UpdateFrame();
        CallTrsForLoop();
    }
}
