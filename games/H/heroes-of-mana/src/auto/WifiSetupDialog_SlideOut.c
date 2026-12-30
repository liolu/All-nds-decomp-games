#include "m2c.h"
void WifiSetupDialog_SetY(s32);
void WifiSetupOam_GetPosition(s32, s32, s32 *, s32 *);
void WifiSetupTask_SetFunc(void *, void *);
extern u8 *sDialog;
extern u8 WifiSetupDialog_FreeTask;
extern u8 WifiSetupDialog_FadeOutTask;
void WifiSetupDialog_SlideOut(void *task) {
    s32 y;
    s32 x;
    WifiSetupOam_GetPosition(*(s32 *) sDialog, 0, &x, &y);
    y += 0xC;
    WifiSetupDialog_SetY(y);
    if (y < 0xC0) {
        return;
    }
    if (*(u8 *) (sDialog + 0x1E) != 0) {
        WifiSetupTask_SetFunc(task, &WifiSetupDialog_FadeOutTask);
        return;
    }
    WifiSetupTask_SetFunc(task, &WifiSetupDialog_FreeTask);
}
