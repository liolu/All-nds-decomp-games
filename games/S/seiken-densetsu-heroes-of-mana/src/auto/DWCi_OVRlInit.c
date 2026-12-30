#include "m2c.h"

s32 WifiSetupPool_NewWithItems(M2C_UNK, s32, M2C_UNK);     /* extern */
s32 WifiSetupHeap_Alloc(M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK DWCi_LSTlPushFront(s32, void *);           /* extern */
M2C_UNK DWCi_LSTlPushBack(s32, void *);           /* extern */
s32 DWCi_LSTlForm();                          /* extern */
extern s32 data_ov123_020dfc14;

void DWCi_OVRlInit(void) {
    s32 var_r9;
    s32 var_r10;
    void *temp_r1;
    void *temp_r1_2;

    data_ov123_020dfc14 = WifiSetupHeap_Alloc(0x340, 4);
    var_r10             = 0;
    var_r9              = 0;
    do {
        M2C_FIELD((data_ov123_020dfc14 + var_r9), s32 *, 0x19C) =
            WifiSetupPool_NewWithItems(0x20, data_ov123_020dfc14 + var_r9, 0xC);
        M2C_FIELD((data_ov123_020dfc14 + var_r9), s32 *, 0x198) = DWCi_LSTlForm();
        M2C_FIELD((data_ov123_020dfc14 + var_r9), s16 *, 0x188) = 0x300;
        M2C_FIELD((data_ov123_020dfc14 + var_r9), s16 *, 0x194) = 0x400;
        temp_r1                                                 = data_ov123_020dfc14 + var_r9;
        DWCi_LSTlPushFront(M2C_FIELD(temp_r1, s32 *, 0x198), temp_r1 + 0x180);
        temp_r1_2 = data_ov123_020dfc14 + var_r9;
        DWCi_LSTlPushBack(M2C_FIELD(temp_r1_2, s32 *, 0x198), temp_r1_2 + 0x18C);
        var_r10 += 1;
        var_r9 += 0x1A0;
    } while (var_r10 < 2);
}
