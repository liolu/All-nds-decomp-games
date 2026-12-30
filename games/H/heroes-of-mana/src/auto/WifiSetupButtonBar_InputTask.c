/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

typedef struct S {
    void *obj[4];
    s32 h;
    u8 pad[2];
    s8 sel;
    u8 mode;
    u8 f18;
} S;

typedef struct P {
    u16 a;
    u16 b;
} P;

void WifiSetupOamBlock_SetPriority(void *, s32, s32);
void WifiSetupOamBlock_SetPosition(void *, s32, u16, u16);
s32 WifiSetupOamBlock_GetOam(void *, s32);
void WifiSetupOamTemplate_Copy(s32, s32, s32);
void DWCi_Coord2Rect(void *, void *, void *);
s32 DWCi_TPlCheckTrigger(void *);
s32 WifiSetupTask_Create(s32, void *, s32, s32);
extern u8 data_ov123_020d796c[];
extern u8 sButtonBarCountTable[];
extern P sButtonBarButtonPos[];
extern u8 sButtonBarGfxTable[][2];
extern u8 sButtonBarButtonIdTable[][2];
extern S *sButtonBar;
extern u8 WifiSetupButtonBar_PressTask[];

void WifiSetupButtonBar_InputTask(void) {
    u8 rect[8];
    s32 cnt;
    s32 i;
    s32 t;
    s32 r;
    s32 idx;

    cnt = sButtonBarCountTable[sButtonBar->mode];
    if (sButtonBar->f18 == 0) {
        if (sButtonBar->sel != -1) {
            return;
        }
        i = 0;
        if (cnt > 0) {
            do {
                DWCi_Coord2Rect(&sButtonBarButtonPos[sButtonBarButtonIdTable[sButtonBar->mode][i]], data_ov123_020d796c, rect);
                if (DWCi_TPlCheckTrigger(rect) != 0) {
                    if (sButtonBar->h != 0) {
                        break;
                    }
                    idx = sButtonBarGfxTable[sButtonBar->mode][i];
                    t   = idx + 1;
                    r   = WifiSetupOamBlock_GetOam(sButtonBar->obj[i], 0);
                    WifiSetupOamTemplate_Copy(0, t, r);
                    idx = sButtonBarButtonIdTable[sButtonBar->mode][i];
                    WifiSetupOamBlock_SetPosition(sButtonBar->obj[i], -1, sButtonBarButtonPos[idx].a,
                                                  sButtonBarButtonPos[idx].b);
                    WifiSetupOamBlock_SetPriority(sButtonBar->obj[i], -1, 1);
                    sButtonBar->h   = WifiSetupTask_Create(0, WifiSetupButtonBar_PressTask, 0, 0x6E);
                    sButtonBar->sel = i;
                    return;
                }
            } while (++i < cnt);
        }
    }
    sButtonBar->sel = -1;
}
