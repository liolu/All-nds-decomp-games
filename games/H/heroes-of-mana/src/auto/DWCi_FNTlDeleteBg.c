/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void MIi_CpuClear16(s32, s32, s32);
extern s32 G2_GetBG0CharPtr(void);
extern void DWCi_HEAPlFree_(void *);
extern void WifiSetupTask_Destroy(s32, s32);
extern u16 sFontScreenSizes[];
extern u8 *sFont;

void DWCi_FNTlDeleteBg(u8 *text) {
    WifiSetupTask_Destroy(1, *(s32 *) (text + 0x34));
    if (text == sFont + 0x718) {
        MIi_CpuClear16(0, G2_GetBG0CharPtr(), (sFontScreenSizes[0] * sFontScreenSizes[1]) << 5);
    } else {
        MIi_CpuClear16(0, G2_GetBG0CharPtr(), (sFontScreenSizes[2] * sFontScreenSizes[3]) << 5);
    }
    DWCi_HEAPlFree_(text + 0x30);
}
