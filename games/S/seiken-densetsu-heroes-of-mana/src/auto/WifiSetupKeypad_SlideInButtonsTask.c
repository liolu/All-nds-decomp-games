#include "m2c.h"

typedef struct {
    u8 p[0x40];
    int h;
} G;
extern G *data_ov123_020dfa80;
extern struct {
    u16 a;
    u16 lim;
} data_ov123_020d35ac;
extern u8 WifiSetupKeypad_InputTask;
void WifiSetupOam_GetPosition(int, int, int *, int *);
void WifiSetupKeypad_SetRowY(int, int);
void WifiSetupKeypad_UpdateCursor(void);
void WifiSetupTask_SetFunc(int, void *);

void WifiSetupKeypad_SlideInButtonsTask(int arg) {
    int sp4;
    int sp0;
    int l;
    WifiSetupOam_GetPosition(data_ov123_020dfa80->h, 0, &sp0, &sp4);
    l   = data_ov123_020d35ac.lim;
    sp4 = sp4 - 12;
    if (sp4 > l) {
        WifiSetupKeypad_SetRowY(4, sp4);
        return;
    }
    WifiSetupKeypad_SetRowY(4, l);
    WifiSetupKeypad_UpdateCursor();
    WifiSetupTask_SetFunc(arg, &WifiSetupKeypad_InputTask);
}
