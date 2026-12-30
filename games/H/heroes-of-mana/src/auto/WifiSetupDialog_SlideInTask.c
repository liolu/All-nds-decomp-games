/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void WifiSetupOam_GetPosition(s32, s32, s32 *, s32 *);
extern void WifiSetupDialog_SetY(s32);
extern s32 WifiSetupTask_Create(s32, void *, s32, s32);
extern void DWCi_TSKlDelete(s32, s32);
extern u8 *sDialog;
extern u8 sDialogSlideTable[];
extern void WifiSetupDialog_AutoClose(void);
extern void WifiSetupDialog_HandleInput(void);

void WifiSetupDialog_SlideInTask(s32 task) {
    struct {
        s32 a;
        s32 b;
    } L;
    u8 *p;
    u16 t;
    s32 v;

    WifiSetupOam_GetPosition(*(s32 *) sDialog, 0, &L.a, &L.b);
    v   = L.b - 0xC;
    L.b = v;
    p   = sDialog;
    t   = *(u16 *) (sDialogSlideTable + 2 + p[0x1C] * 4);
    if (v > (s32) t) {
        WifiSetupDialog_SetY(v);
        return;
    }
    WifiSetupDialog_SetY(t);
    if (*(u8 *) (sDialog + 0x1C) == 5) {
        *(s32 *) (sDialog + 0x14) = WifiSetupTask_Create(0, (void *) WifiSetupDialog_AutoClose, 0, 0x78);
    } else {
        *(s32 *) (sDialog + 0x14) = WifiSetupTask_Create(0, (void *) WifiSetupDialog_HandleInput, 0, 0x78);
    }
    DWCi_TSKlDelete(1, task);
}
