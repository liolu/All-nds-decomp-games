/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
M2C_UNK gpiAppendIntToBuffer(void **, void *, s32);  /* extern */
M2C_UNK gpiAppendStringToBuffer(void **, void *, M2C_UNK *); /* extern */
s32 gpiCanFreeProfile(void *);                    /* extern */
M2C_UNK gpiProfileMap(void **, M2C_UNK *, s32); /* extern */
M2C_UNK gpiRemoveProfile(void **, void *);       /* extern */
s32 gpiGetProfile(void **, M2C_UNK, void **); /* extern */
M2C_UNK gpiSetErrorString(void **, M2C_UNK *);    /* extern */
M2C_UNK DWCi_GsFree(s32 *);                 /* extern */
extern M2C_UNK data_ov123_020d9f78;
extern M2C_UNK data_ov123_020d9f8c;
extern M2C_UNK data_ov123_020d9f98;
extern M2C_UNK data_ov123_020d9fa4;
extern M2C_UNK data_ov123_020d9fb4;
extern M2C_UNK data_ov123_020d9fbc;
extern M2C_UNK data_ov123_020d9fc8;
extern M2C_UNK data_ov123_020d9fd4;
extern M2C_UNK gpiFixBuddyIndices;

s32 gpiDeleteBuddy(void **arg0, M2C_UNK arg1) {
    void *sp0;
    s32 *temp_r0;
    void *temp_r5;
    s32 temp_r4;

    temp_r5 = *arg0;
    if (gpiGetProfile(arg0, arg1, &sp0) == 0) {
        gpiSetErrorString(arg0, &data_ov123_020d9f78);
        return 2;
    }
    gpiAppendStringToBuffer(arg0, temp_r5 + 0x1F4, &data_ov123_020d9f8c);
    gpiAppendStringToBuffer(arg0, temp_r5 + 0x1F4, &data_ov123_020d9f98);
    gpiAppendIntToBuffer(arg0, temp_r5 + 0x1F4, M2C_FIELD(temp_r5, s32 *, 0x198));
    gpiAppendStringToBuffer(arg0, temp_r5 + 0x1F4, &data_ov123_020d9fa4);
    gpiAppendIntToBuffer(arg0, temp_r5 + 0x1F4, M2C_FIELD(sp0, s32 *, 0));
    gpiAppendStringToBuffer(arg0, temp_r5 + 0x1F4, &data_ov123_020d9fb4);
    temp_r0 = M2C_FIELD(sp0, s32 **, 8);
    if (temp_r0 != NULL) {
        temp_r4 = *temp_r0;
        if (temp_r4 < 0) {
            __msl_assertion_failed(&data_ov123_020d9fbc, &data_ov123_020d9fc8, 0, 0x1FD);
        }
        DWCi_GsFree(M2C_FIELD(M2C_FIELD(sp0, s32 **, 8), s32 **, 8));
        M2C_FIELD(M2C_FIELD(sp0, s32 **, 8), s32 *, 8) = 0;
        DWCi_GsFree(M2C_FIELD(M2C_FIELD(sp0, s32 **, 8), s32 **, 0xC));
        M2C_FIELD(M2C_FIELD(sp0, s32 **, 8), s32 *, 0xC) = 0;
        DWCi_GsFree(M2C_FIELD(sp0, s32 **, 8));
        M2C_FIELD(sp0, s32 **, 8) = NULL;
        if (gpiCanFreeProfile(sp0) != 0) {
            gpiRemoveProfile(arg0, sp0);
        }
        M2C_FIELD(temp_r5, s32 *, 0x430) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x430) - 1);
        if ((s32) M2C_FIELD(temp_r5, s32 *, 0x430) < 0) {
            __msl_assertion_failed(&data_ov123_020d9fd4, &data_ov123_020d9fc8, 0, 0x204);
        }
        gpiProfileMap(arg0, &gpiFixBuddyIndices, temp_r4);
    }
    return 0;
}
