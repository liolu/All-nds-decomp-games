/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 pad[0x14];
    s32 h;
    u16 cnt;
    u8 pad2;
    s8 f;
} S;
extern S *data_ov123_020e46e4;
void DWCi_TSKlDelete(s32, s32);
s32 WifiSetupTask_Create(s32, s32, s32, s32);
void WifiSetupDialog_WaitSlideOut(void);
void WifiSetupDialog_AutoClose(s32 a) {
    data_ov123_020e46e4->f = -1;
    data_ov123_020e46e4->cnt++;
    if (data_ov123_020e46e4->cnt >= 0x78) {
        DWCi_TSKlDelete(0, a);
        data_ov123_020e46e4->h = WifiSetupTask_Create(1, (s32) WifiSetupDialog_WaitSlideOut, 0, 0x78);
    }
}
