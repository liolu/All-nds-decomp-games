#include "m2c.h"
#include "ov123_state.h"

extern struct {
    u16 a;
    u16 lim;
} sKeypadButtonPos;
extern u8 WifiSetupKeypad_InputTask;
void WifiSetupOam_GetPosition(int, int, int *, int *);
void WifiSetupKeypad_SetRowY(int, int);
void WifiSetupKeypad_UpdateCursor(void);
void WifiSetupTask_SetFunc(int, void *);

void WifiSetupKeypad_SlideInButtonsTask(int task) {
    int y;
    int x;
    int l;
    WifiSetupOam_GetPosition(sKeypad->unk_40_ptr, 0, &x, &y);
    l = sKeypadButtonPos.lim;
    y -= 12;
    if (y > l) {
        WifiSetupKeypad_SetRowY(4, y);
        return;
    }
    WifiSetupKeypad_SetRowY(4, l);
    WifiSetupKeypad_UpdateCursor();
    WifiSetupTask_SetFunc(task, &WifiSetupKeypad_InputTask);
}
