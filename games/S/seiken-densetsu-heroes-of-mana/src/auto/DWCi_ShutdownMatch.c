/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWC_Free(s32, s32, s32);
s32 DWCi_SetMatchCnt(s32);
s32 DWCi_ClearGameMatchKeys();
extern s32 sOptMinComp;
extern s32 data_ov123_020dcdc4;

void DWCi_ShutdownMatch(void) {
    DWCi_SetMatchCnt(0);
    if (data_ov123_020dcdc4 != 0) {
        DWC_Free(4, data_ov123_020dcdc4, 0);
        data_ov123_020dcdc4 = 0;
    }
    DWCi_ClearGameMatchKeys();
    if (sOptMinComp != 0) {
        DWC_Free(4, sOptMinComp, 0);
        sOptMinComp = 0;
    }
    data_ov123_020dcdc0.unk_0_s8 = 0;
    data_ov123_020dcdc0.unk_1_s8 = 0;
}
