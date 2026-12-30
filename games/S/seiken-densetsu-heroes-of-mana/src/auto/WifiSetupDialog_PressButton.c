#include "m2c.h"
typedef struct Root {
    u8 pad[8];
    void *objs[4];
    u8 pad2[4];
    u8 k;
} Root;
typedef struct P2 {
    u16 x;
    u16 y;
} P2;
extern Root *data_ov123_020dfba4;
extern u8 data_ov123_020d3c30[][2];
extern u8 data_ov123_020d3c18[][2];
extern P2 data_ov123_020d3c98[][2];
s32 WifiSetupOamBlock_GetOam(void *, s32);
void WifiSetupOamTemplate_Copy(s32, s32, s32);
void WifiSetupOamBlock_SetPosition(void *, s32, s32, s32);
void WifiSetupOamBlock_SetPriority(void *, s32, s32);
void WifiSetupDialog_PressButton(s32 n) {
    s32 t = WifiSetupOamBlock_GetOam(data_ov123_020dfba4->objs[n], 0);
    WifiSetupOamTemplate_Copy(0, data_ov123_020d3c30[data_ov123_020dfba4->k][n] + 1, t);
    WifiSetupOamBlock_SetPosition(
        data_ov123_020dfba4->objs[n], -1,
        data_ov123_020d3c98[data_ov123_020dfba4->k][data_ov123_020d3c18[data_ov123_020dfba4->k][n]].x,
        data_ov123_020d3c98[data_ov123_020dfba4->k][data_ov123_020d3c18[data_ov123_020dfba4->k][n]].y);
    WifiSetupOamBlock_SetPriority(data_ov123_020dfba4->objs[n], -1, 0);
}
