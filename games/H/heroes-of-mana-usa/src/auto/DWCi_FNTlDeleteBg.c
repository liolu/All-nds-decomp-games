/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void MIi_CpuClear16(s32, s32, s32);
extern s32 G2_GetBG0CharPtr(void);
extern void DWCi_HEAPlFree_(void *);
extern void WifiSetupTask_Destroy(s32, s32);
extern u16 data_ov123_020d8450[];
extern u8 *data_ov123_020e4704;

void DWCi_FNTlDeleteBg(u8 *arg0) {
    WifiSetupTask_Destroy(1, *(s32 *) (arg0 + 0x34));
    if (arg0 == data_ov123_020e4704 + 0x718) {
        MIi_CpuClear16(0, G2_GetBG0CharPtr(), (data_ov123_020d8450[0] * data_ov123_020d8450[1]) << 5);
    } else {
        MIi_CpuClear16(0, G2_GetBG0CharPtr(), (data_ov123_020d8450[2] * data_ov123_020d8450[3]) << 5);
    }
    DWCi_HEAPlFree_(arg0 + 0x30);
}
