#include "m2c.h"

void WifiSetupOam_GetPosition(s32, s32, s32 *, s32 *);
void WifiSetupKeyboard_SetRowY(u8, s32, s32);
void WifiSetupKeyboard_UpdateCursor(void);
void WifiSetupTask_SetFunc(s32, void *);
extern u8 *sKeyboard;
extern u8 sKeyboardButtonPos[];
extern u8 WifiSetupKeyboard_InputTask[];

void WifiSetupKeyboard_SlideInButtonsTask(s32 task) {
    s32 y;
    s32 x;

    WifiSetupOam_GetPosition(*(s32 *) (sKeyboard + 0xFC), 0, &x, &y);
    y -= 0xC;
    if (y > (s32) * (u16 *) (sKeyboardButtonPos + 2)) {
        WifiSetupKeyboard_SetRowY(sKeyboard[0x11D], 4, y);
        return;
    }
    WifiSetupKeyboard_SetRowY(sKeyboard[0x11D], 4, *(u16 *) (sKeyboardButtonPos + 2));
    WifiSetupKeyboard_UpdateCursor();
    WifiSetupTask_SetFunc(task, WifiSetupKeyboard_InputTask);
}
