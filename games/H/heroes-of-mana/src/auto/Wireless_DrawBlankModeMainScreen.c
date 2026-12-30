#include "m2c.h"
#include "ov121_state.h"

s32 Wireless_CopyMainOam(s32, s32);
s32 Wireless_ClearOamBuffer();
extern St_ov121_020f6d60 sWirelessWork;

void Wireless_DrawBlankModeMainScreen(void) {
    sWirelessWork.bgTileMain  = 1;
    sWirelessWork.objTileMain = 1;
    Wireless_ClearOamBuffer();
    Wireless_CopyMainOam(0, 0x400);
}
