/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiGetProfile(void **, s32, s32 *);
void gpiSetErrorString(void **, void *);
s32 gpiSendAuthBuddyRequest(void **, s32 *);
void DWCi_GsFree(s32);
s32 gpiCanFreeProfile(s32 *);
void gpiRemoveProfile(void **, s32 *);
extern u8 data_ov123_020d9f78[];

s32 gpiAuthBuddyRequest(void **arg0, s32 arg1) {
    s32 *sp0;
    u8 *r5;
    s32 r;

    r5 = (u8 *) *arg0;
    if (gpiGetProfile(arg0, arg1, (s32 *) &sp0) == 0) {
        gpiSetErrorString(arg0, data_ov123_020d9f78);
        return 2;
    }
    if (sp0[4] == 0) {
        gpiSetErrorString(arg0, data_ov123_020d9f78);
        return 2;
    }
    r = gpiSendAuthBuddyRequest(arg0, sp0);
    if (r != 0) {
        return r;
    }
    sp0[5] = sp0[5] - 1;
    if (*(s32 *) (r5 + 0x100) == 0 && sp0[5] <= 0) {
        DWCi_GsFree(sp0[4]);
        sp0[4] = 0;
        if (gpiCanFreeProfile(sp0) != 0) {
            gpiRemoveProfile(arg0, sp0);
        }
    }
    return 0;
}
