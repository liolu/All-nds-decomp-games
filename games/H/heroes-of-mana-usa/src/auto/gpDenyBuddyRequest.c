/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiCanFreeProfile(void *);                    /* extern */
M2C_UNK gpiRemoveProfile(void **, void *);       /* extern */
s32 gpiGetProfile(void **, M2C_UNK, void **); /* extern */
M2C_UNK gpiSetErrorString(void **, M2C_UNK *);    /* extern */
M2C_UNK DWCi_GsFree(s32);                   /* extern */
extern M2C_UNK data_ov123_020d9c04;

s32 gpDenyBuddyRequest(void **arg0, M2C_UNK arg1) {
    void *sp0;
    void *temp_r5;

    if ((arg0 == NULL) || (temp_r5 = *arg0, (temp_r5 == NULL))) {
        return 2;
    }
    if (M2C_FIELD(temp_r5, s32 *, 0x108) != 0) {
        return 0;
    }
    if (M2C_FIELD(temp_r5, s32 *, 0x1D8) == 4) {
        gpiSetErrorString(arg0, &data_ov123_020d9c04);
        return 2;
    }
    if (gpiGetProfile(arg0, arg1, &sp0) == 0) {
        return 0;
    }
    M2C_FIELD(sp0, s32 *, 0x14) = (s32) (M2C_FIELD(sp0, s32 *, 0x14) - 1);
    if ((M2C_FIELD(temp_r5, s32 *, 0x100) == 0) && ((s32) M2C_FIELD(sp0, s32 *, 0x14) <= 0)) {
        DWCi_GsFree(M2C_FIELD(sp0, s32 *, 0x10));
        M2C_FIELD(sp0, s32 *, 0x10) = 0;
        if (gpiCanFreeProfile(sp0) != 0) {
            gpiRemoveProfile(arg0, sp0);
        }
    }
    return 0;
}
