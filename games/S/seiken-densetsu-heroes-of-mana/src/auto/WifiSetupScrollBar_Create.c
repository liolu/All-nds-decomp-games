/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S24 {
    s32 h;
    u8 pad4[8];
    s32 fC;
    u8 pad10[9];
    u8 b19;
    u8 b1A;
    u8 b1B;
} S24;

s32 WifiSetupOamBlock_SetPriority(s32, s32, s32);
s32 WifiSetupOamBlock_SetPosition(s32, s32, s32, s32);
s32 WifiSetupOamTemplate_AllocBlock(s32, u8, s32);
void DWCi_InputCoord(s32, s32, void *);
S24 *WifiSetupHeap_Alloc(s32, s32);
s32 WifiSetupTask_Create(s32, void *, s32, s32);
extern u8 data_ov123_020d3b0c[];
extern S24 *data_ov123_020dfb88;
extern u8 WifiSetupScrollBar_Task;

void WifiSetupScrollBar_Create(u8 arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4) {
    data_ov123_020dfb88      = WifiSetupHeap_Alloc(0x20, 4);
    data_ov123_020dfb88->b1B = arg0;
    data_ov123_020dfb88->b19 = arg1;
    data_ov123_020dfb88->b1A = arg4;
    DWCi_InputCoord(arg2, arg3, (u8 *) data_ov123_020dfb88 + 0x10);
    data_ov123_020dfb88->h = WifiSetupOamTemplate_AllocBlock(0, data_ov123_020d3b0c[arg0], 1);
    WifiSetupOamBlock_SetPosition(data_ov123_020dfb88->h, -1, arg2, arg3 + arg4);
    WifiSetupOamBlock_SetPriority(data_ov123_020dfb88->h, -1, 1);
    data_ov123_020dfb88->fC = WifiSetupTask_Create(0, &WifiSetupScrollBar_Task, 0, 0x80);
}
