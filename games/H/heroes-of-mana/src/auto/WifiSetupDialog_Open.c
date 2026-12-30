/* compiler: 1.2/sp4 */
#include "ov123_dwcutil.h"

/* DWC utility DWCi_WINlInitEx: opens a message window */
void WifiSetupDialog_Open(int msg, int type, u8 dark, int n, int num) {
    u8 EFF[6];
    int obj;
    int i;
    u16 *ms;

    EFF[0] = data_ov123_020d8388[0];
    EFF[1] = data_ov123_020d8388[1];
    EFF[2] = data_ov123_020d8388[2];
    EFF[3] = data_ov123_020d8388[3];
    EFF[4] = data_ov123_020d8388[4];
    EFF[5] = data_ov123_020d8388[5];

    ms             = WifiSetupText_GetStringWithDigit(sMessageBank, msg, n, num);
    sDialog        = WifiSetupHeap_Alloc(sizeof(*sDialog), 4);
    sDialog->type  = type;
    sDialog->input = -2;
    sDialog->dark  = dark;
    G2x_SetBlendBrightness_(0x04000050, 0x1f, 0);

    sDialog->cellWin = WifiSetupOamTemplate_AllocBlock(0, sDialogWindowBlockIds[type], 0);
    WifiSetupOamBlock_SetPosition(sDialog->cellWin, -1, 0x100, 0);
    WifiSetupOamBlock_SetPriority(sDialog->cellWin, -1, 0);

    for (i = 0; i < sDialogButtonCounts[type]; i++) {
        sDialog->button[i] = WifiSetupOamTemplate_AllocBlock(0, sDialogButtonBlockIds[type][i], 0);
        WifiSetupOamBlock_SetPosition(sDialog->button[i], -1, 0x100, 0);
        WifiSetupOamBlock_SetPriority(sDialog->button[i], -1, 0);
    }

    sDialog->canv     = DWCi_FNTlFormEx(0, 0x20, 0xc, 1, &obj, 0);
    sDialog->cellChar = WifiSetupOamBlock_Alloc(0, obj, 0);
    DWCi_FNTlDraw(sDialog->canv, 0, 0, data_ov123_020d83d0[type].x, data_ov123_020d83d0[type].y, 2, WifiSetup_GetTextFlags(),
                  ms);
    DWCi_FNTlDisp(sDialog->canv, 0x100, 0, sDialog->cellChar, 0);

    DWCi_GXlSetWndPlane(0, 0, 0x1f, 0);
    DWCi_GXlSetWndPlane(0, 1, 0x1f, EFF[sDialog->type]);
    DWCi_GXlSetWndPlane(0, 3, 0x1f, 1);
    DWCi_GXlSetWndPosition(0, 1, &data_ov123_020d8390);

    WifiSetupDialog_SetY(0xc0);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | 0x6000;

    if (dark) {
        sDialog->task = WifiSetupTask_Create(1, WifiSetupDialog_FadeInTask, 0, 0x78);
    } else {
        sDialog->task = WifiSetupTask_Create(1, WifiSetupDialog_SlideInTask, 0, 0x78);
    }
}
