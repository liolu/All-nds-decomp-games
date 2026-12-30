/* compiler: 1.2/sp4 */
#include "ov123_dwcutil.h"

/* DWC utility DWCi_WINlInitEx: opens a message window */
void WifiSetupDialog_Open(int msg, int type, u8 dark, int n, int num) {
    u8 EFF[6];
    int obj;
    int i;
    u16 *ms;

    EFF[0] = data_ov123_020d8384[0];
    EFF[1] = data_ov123_020d8384[1];
    EFF[2] = data_ov123_020d8384[2];
    EFF[3] = data_ov123_020d8384[3];
    EFF[4] = data_ov123_020d8384[4];
    EFF[5] = data_ov123_020d8384[5];

    ms                         = WifiSetupText_GetStringWithDigit(data_ov123_020e45dc, msg, n, num);
    data_ov123_020e46c4        = WifiSetupHeap_Alloc(sizeof(*data_ov123_020e46c4), 4);
    data_ov123_020e46c4->type  = type;
    data_ov123_020e46c4->input = -2;
    data_ov123_020e46c4->dark  = dark;
    G2x_SetBlendBrightness_(0x04000050, 0x1f, 0);

    data_ov123_020e46c4->cellWin = WifiSetupOamTemplate_AllocBlock(0, data_ov123_020d8374[type], 0);
    WifiSetupOamBlock_SetPosition(data_ov123_020e46c4->cellWin, -1, 0x100, 0);
    WifiSetupOamBlock_SetPriority(data_ov123_020e46c4->cellWin, -1, 0);

    for (i = 0; i < data_ov123_020d837c[type]; i++) {
        data_ov123_020e46c4->button[i] = WifiSetupOamTemplate_AllocBlock(0, data_ov123_020d83ac[type][i], 0);
        WifiSetupOamBlock_SetPosition(data_ov123_020e46c4->button[i], -1, 0x100, 0);
        WifiSetupOamBlock_SetPriority(data_ov123_020e46c4->button[i], -1, 0);
    }

    data_ov123_020e46c4->canv     = DWCi_FNTlFormEx(0, 0x20, 0xc, 1, &obj, 0);
    data_ov123_020e46c4->cellChar = WifiSetupOamBlock_Alloc(0, obj, 0);
    DWCi_FNTlDraw(data_ov123_020e46c4->canv, 0, 0, data_ov123_020d83cc[type].x, data_ov123_020d83cc[type].y, 2,
                  WifiSetup_GetTextFlags(), ms);
    DWCi_FNTlDisp(data_ov123_020e46c4->canv, 0x100, 0, data_ov123_020e46c4->cellChar, 0);

    DWCi_GXlSetWndPlane(0, 0, 0x1f, 0);
    DWCi_GXlSetWndPlane(0, 1, 0x1f, EFF[data_ov123_020e46c4->type]);
    DWCi_GXlSetWndPlane(0, 3, 0x1f, 1);
    DWCi_GXlSetWndPosition(0, 1, &data_ov123_020d838c);

    WifiSetupDialog_SetY(0xc0);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | 0x6000;

    if (dark) {
        data_ov123_020e46c4->task = WifiSetupTask_Create(1, WifiSetupDialog_FadeInTask, 0, 0x78);
    } else {
        data_ov123_020e46c4->task = WifiSetupTask_Create(1, WifiSetupDialog_SlideInTask, 0, 0x78);
    }
}
