/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MIi_CpuClear32(s32, void *, s32);
void *DWCi_AC_GetWork(s32);
s8 DWCi_AC_GetFirstApToRecheck(void *);
u8 DWCi_AC_CountApsToRecheck();
u8 DWCi_AC_MakeProbeSsidList(void *);
u8 DWCi_AC_MakeScanSsidList(void *);

u8 DWCi_AC_MakeSsidList(s32 mode) {
    void *work;

    work = DWCi_AC_GetWork(0x10);
    switch (mode) {                                 /* irregular */
        case 0:
            MIi_CpuClear32(0, work + 0x300, 0x144);
            M2C_FIELD(work, u8 *, 0xD10) = DWCi_AC_MakeScanSsidList(work);
            break;
        case 1:
            M2C_FIELD(work, u8 *, 0xD10) = DWCi_AC_CountApsToRecheck();
            M2C_FIELD(work, s8 *, 0xD0F) = DWCi_AC_GetFirstApToRecheck(work);
            break;
        case 2:
            MIi_CpuClear32(0, work + 0x300, 0x144);
            M2C_FIELD(work, s8 *, 0xD0F) = 0;
            M2C_FIELD(work, u8 *, 0xD10) = DWCi_AC_MakeProbeSsidList(work);
            break;
    }
    return M2C_FIELD(work, u8 *, 0xD10);
}
