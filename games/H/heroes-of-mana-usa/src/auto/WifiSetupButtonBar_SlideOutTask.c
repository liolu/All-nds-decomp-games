#include "m2c.h"

extern void *sButtonBar;
extern s32 WifiSetupButtonBar_DestroyTask;

void WifiSetupButtonBar_SetY(s32);
void WifiSetupOam_GetPosition(void *, s32, void *, s32 *);
void WifiSetupTask_SetFunc(void *, s32);

void WifiSetupButtonBar_SlideOutTask(void *task) {
    s32 y;
    u8 pos[4];
    s32 newY;

    WifiSetupOam_GetPosition(*(void **) ((u8 *) sButtonBar + 8), 0, pos, &y);
    newY = y + 4;
    y    = newY;
    WifiSetupButtonBar_SetY(newY);
    if (y < 0xC0) {
        return;
    }
    WifiSetupTask_SetFunc(task, (s32) &WifiSetupButtonBar_DestroyTask);
}
