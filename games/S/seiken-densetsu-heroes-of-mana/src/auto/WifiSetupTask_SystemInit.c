/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct E {
    s32 a0;
    s32 a4;
    s32 a8;
    u8 pad_c[0x10];
    u8 f1c;
    u8 pad_1d[0x13];
    u8 f30;
    u8 pad_31[3];
    s32 f34;
    u8 f38;
    u8 pad_39[3];
    s32 f3c;
} E;

s32 WifiSetupPool_NewWithItems(u8, s32, s32);
s32 WifiSetupPool_New(u8);
s32 WifiSetupHeap_AllocZeroed(s32, s32);
void DWCi_LSTlPushFront(s32, s32);
void DWCi_LSTlPushBack(s32, s32);
s32 DWCi_LSTlForm(void);
extern u8 data_ov123_020d3ce4[];
extern E *sTaskLists;

void WifiSetupTask_SystemInit(void) {
    s32 i;
    u8 *p;

    sTaskLists = (E *) WifiSetupHeap_AllocZeroed(0x80, 4);
    p          = data_ov123_020d3ce4;
    for (i = 0; i < 2; i++) {
        sTaskLists[i].f34 = *p;
        sTaskLists[i].f3c = WifiSetupHeap_AllocZeroed(*p * 0x14, 4);
        sTaskLists[i].a0  = WifiSetupPool_NewWithItems(*p, sTaskLists[i].f3c, 0x14);
        sTaskLists[i].a4  = WifiSetupPool_New(*p);
        sTaskLists[i].a8  = DWCi_LSTlForm();
        sTaskLists[i].f1c = 0;
        sTaskLists[i].f30 = 0xFF;
        DWCi_LSTlPushFront(sTaskLists[i].a8, (s32) sTaskLists[i].pad_c);
        DWCi_LSTlPushBack(sTaskLists[i].a8, (s32) &sTaskLists[i].pad_1d[3]);
        sTaskLists[i].f38 = 1;
        p++;
    }
}
