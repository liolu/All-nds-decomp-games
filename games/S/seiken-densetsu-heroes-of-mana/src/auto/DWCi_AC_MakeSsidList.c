/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK MIi_CpuClear32(M2C_UNK, void *, M2C_UNK);   /* extern */
void *DWCi_AC_GetWork(M2C_UNK);                 /* extern */
s8 DWCi_AC_GetFirstApToRecheck(void *);                     /* extern */
u8 DWCi_AC_CountApsToRecheck();                           /* extern */
u8 DWCi_AC_MakeProbeSsidList(void *);                     /* extern */
u8 DWCi_AC_MakeScanSsidList(void *);                     /* extern */

u8 DWCi_AC_MakeSsidList(s32 arg0) {
    void *temp_r4;

    temp_r4 = DWCi_AC_GetWork(0x10);
    switch (arg0) {                                 /* irregular */
        case 0:
            MIi_CpuClear32(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, u8 *, 0xD10) = DWCi_AC_MakeScanSsidList(temp_r4);
            break;
        case 1:
            M2C_FIELD(temp_r4, u8 *, 0xD10) = DWCi_AC_CountApsToRecheck();
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = DWCi_AC_GetFirstApToRecheck(temp_r4);
            break;
        case 2:
            MIi_CpuClear32(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = 0;
            M2C_FIELD(temp_r4, u8 *, 0xD10) = DWCi_AC_MakeProbeSsidList(temp_r4);
            break;
    }
    return M2C_FIELD(temp_r4, u8 *, 0xD10);
}
