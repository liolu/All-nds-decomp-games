/* compiler: 1.2/sp3 */
#include "m2c.h"

void WifiSetupOam_GetPosition(void *, s32, s32 *, s32 *);
void WifiSetupOamBlock_SetPosition(void *, s32, s32, u16);
void DWCi_TSKlDelete(s32, s32);
void WifiSetupOam_Delete(void *);
void DWCi_HEAPlFree_(void *);
extern void *data_ov123_020dfb9c;
extern u16 data_ov123_020d3b88[];

void WifiSetupStepBanner_SlideOutAll(s32 arg0) {
    s32 a;
    s32 b;
    s32 i;

    WifiSetupOam_GetPosition(((void **) data_ov123_020dfb9c)[0], 0, &a, &b);
    a = a - 8;
    for (i = 0; i < 5; i++) {
        WifiSetupOamBlock_SetPosition(((void **) data_ov123_020dfb9c)[i], -1, a, data_ov123_020d3b88[i * 2 + 1]);
    }
    if (a > 0x1D6) {
        return;
    }
    if (a < 0x100) {
        return;
    }
    DWCi_TSKlDelete(0, arg0);
    for (i = 0; i < 5; i++) {
        WifiSetupOam_Delete(((void **) data_ov123_020dfb9c)[i]);
    }
    DWCi_HEAPlFree_(&data_ov123_020dfb9c);
}
