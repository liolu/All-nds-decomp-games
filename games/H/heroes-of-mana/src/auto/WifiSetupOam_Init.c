#include "m2c.h"

s32 WifiSetupPool_NewWithItems(M2C_UNK, s32, M2C_UNK);     /* extern */
s32 WifiSetupHeap_Alloc(M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK DWCi_LSTlPushFront(s32, void *);           /* extern */
M2C_UNK DWCi_LSTlPushBack(s32, void *);           /* extern */
s32 DWCi_LSTlForm();                          /* extern */
s32 DWCi_OBJlFormGx(s32, M2C_UNK);              /* extern */
extern s32 data_ov123_020e4714;

void WifiSetupOam_Init(void) {
    s32 var_r8;
    s32 var_r9;
    void *temp_r1;
    void *temp_r1_2;

    data_ov123_020e4714 = WifiSetupHeap_Alloc(0x450, 4);
    var_r9              = 0;
    var_r8              = 0;
    do {
        M2C_FIELD((data_ov123_020e4714 + var_r8), s32 *, 0x224) =
            WifiSetupPool_NewWithItems(0x20, data_ov123_020e4714 + var_r8, 0x10);
        M2C_FIELD((data_ov123_020e4714 + var_r8), s32 *, 0x220) = DWCi_LSTlForm();
        M2C_FIELD((data_ov123_020e4714 + var_r8), s32 *, 0x208) = DWCi_OBJlFormGx(var_r9, 0x40);
        M2C_FIELD((data_ov123_020e4714 + var_r8), s32 *, 0x218) = (s32) (DWCi_OBJlFormGx(var_r9, 0x7F) + 8);
        temp_r1                                                 = data_ov123_020e4714 + var_r8;
        DWCi_LSTlPushFront(M2C_FIELD(temp_r1, s32 *, 0x220), temp_r1 + 0x200);
        temp_r1_2 = data_ov123_020e4714 + var_r8;
        DWCi_LSTlPushBack(M2C_FIELD(temp_r1_2, s32 *, 0x220), temp_r1_2 + 0x210);
        var_r8 += 0x228;
        var_r9 += 1;
    } while (var_r9 < 2);
}
