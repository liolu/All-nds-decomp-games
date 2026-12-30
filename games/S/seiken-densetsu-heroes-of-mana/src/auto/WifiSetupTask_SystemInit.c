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
extern E *data_ov123_020dfc4c;

void WifiSetupTask_SystemInit(void) {
    s32 i;
    u8 *p;

    data_ov123_020dfc4c = (E *) WifiSetupHeap_AllocZeroed(0x80, 4);
    p                   = data_ov123_020d3ce4;
    for (i = 0; i < 2; i++) {
        data_ov123_020dfc4c[i].f34 = *p;
        data_ov123_020dfc4c[i].f3c = WifiSetupHeap_AllocZeroed(*p * 0x14, 4);
        data_ov123_020dfc4c[i].a0  = WifiSetupPool_NewWithItems(*p, data_ov123_020dfc4c[i].f3c, 0x14);
        data_ov123_020dfc4c[i].a4  = WifiSetupPool_New(*p);
        data_ov123_020dfc4c[i].a8  = DWCi_LSTlForm();
        data_ov123_020dfc4c[i].f1c = 0;
        data_ov123_020dfc4c[i].f30 = 0xFF;
        DWCi_LSTlPushFront(data_ov123_020dfc4c[i].a8, (s32) data_ov123_020dfc4c[i].pad_c);
        DWCi_LSTlPushBack(data_ov123_020dfc4c[i].a8, (s32) &data_ov123_020dfc4c[i].pad_1d[3]);
        data_ov123_020dfc4c[i].f38 = 1;
        p++;
    }
}
