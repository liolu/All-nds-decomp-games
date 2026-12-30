/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 slot[4];
    u8 p[6];
    s8 b16;
    u8 b17;
} G;

extern u8 data_ov123_020d7970[];
extern u8 data_ov123_020d7980[];
extern G *data_ov123_020e4568;
G *WifiSetupHeap_Alloc(s32, s32);
s32 WifiSetupOamTemplate_AllocBlock(s32, s32, s32);
void WifiSetupOamBlock_SetPriority(s32, s32, s32);
void WifiSetupButtonBar_SetY(s32);
s32 WifiSetupTask_Create(s32, void *, s32, s32);
extern u8 WifiSetupButtonBar_SlideInTask;

void WifiSetupButtonBar_Create(s32 a0) {
    s32 cnt = data_ov123_020d7970[a0];
    s32 i;
    data_ov123_020e4568      = WifiSetupHeap_Alloc(0x1C, 4);
    data_ov123_020e4568->b16 = -2;
    data_ov123_020e4568->b17 = a0;
    for (i = 0; i < cnt; i++) {
        data_ov123_020e4568->slot[i] = WifiSetupOamTemplate_AllocBlock(0, data_ov123_020d7980[a0 * 2 + i], 1);
        WifiSetupOamBlock_SetPriority(data_ov123_020e4568->slot[i], -1, 1);
    }
    data_ov123_020e4568->slot[2] = WifiSetupOamTemplate_AllocBlock(0, 1, 1);
    WifiSetupOamBlock_SetPriority(data_ov123_020e4568->slot[2], -1, 1);
    WifiSetupButtonBar_SetY(0xC0);
    data_ov123_020e4568->slot[3] = WifiSetupTask_Create(0, &WifiSetupButtonBar_SlideInTask, 0, 0x78);
}
