/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void MIi_CpuClear16(s32, s32, s32);
extern s32 G2_GetBG0CharPtr(void);
extern void DWCi_HEAPlFree_(void *);
extern void WifiSetupTask_Destroy(s32, s32);
extern u16 data_ov123_020d3cd4[];
extern u8 *data_ov123_020dfbe4;

void DWCi_FNTlDeleteBg(u8 *arg0) {
    WifiSetupTask_Destroy(1, *(s32 *) (arg0 + 0x34));
    if (arg0 == data_ov123_020dfbe4 + 0x718) {
        MIi_CpuClear16(0, G2_GetBG0CharPtr(), (data_ov123_020d3cd4[0] * data_ov123_020d3cd4[1]) << 5);
    } else {
        MIi_CpuClear16(0, G2_GetBG0CharPtr(), (data_ov123_020d3cd4[2] * data_ov123_020d3cd4[3]) << 5);
    }
    DWCi_HEAPlFree_(arg0 + 0x30);
}
