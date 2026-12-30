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
extern u8 data_ov123_020d31f8[];
extern u8 data_ov123_020d31fc[];
extern P data_ov123_020d3204[];
extern u8 data_ov123_020d320c[][2];
extern u8 data_ov123_020d321c[][2];
extern S *data_ov123_020dfa28;
extern u8 WifiSetupButtonBar_PressTask[];

void WifiSetupButtonBar_InputTask(void) {
    u8 sp0[8];
    s32 cnt;
    s32 i;
    s32 t;
    s32 r;
    s32 idx;

    cnt = data_ov123_020d31fc[data_ov123_020dfa28->mode];
    if (data_ov123_020dfa28->f18 == 0) {
        if (data_ov123_020dfa28->sel != -1) {
            return;
        }
        i = 0;
        if (cnt > 0) {
            do {
                DWCi_Coord2Rect(&data_ov123_020d3204[data_ov123_020d321c[data_ov123_020dfa28->mode][i]], data_ov123_020d31f8,
                                sp0);
                if (DWCi_TPlCheckTrigger(sp0) != 0) {
                    if (data_ov123_020dfa28->h != 0) {
                        break;
                    }
                    idx = data_ov123_020d320c[data_ov123_020dfa28->mode][i];
                    t   = idx + 1;
                    r   = WifiSetupOamBlock_GetOam(data_ov123_020dfa28->obj[i], 0);
                    WifiSetupOamTemplate_Copy(0, t, r);
                    idx = data_ov123_020d321c[data_ov123_020dfa28->mode][i];
                    WifiSetupOamBlock_SetPosition(data_ov123_020dfa28->obj[i], -1, data_ov123_020d3204[idx].a,
                                                  data_ov123_020d3204[idx].b);
                    WifiSetupOamBlock_SetPriority(data_ov123_020dfa28->obj[i], -1, 1);
                    data_ov123_020dfa28->h   = WifiSetupTask_Create(0, WifiSetupButtonBar_PressTask, 0, 0x6E);
                    data_ov123_020dfa28->sel = i;
                    return;
                }
            } while (++i < cnt);
        }
    }
    data_ov123_020dfa28->sel = -1;
}
