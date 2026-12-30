/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK OSi_ReferSymbol(s32);                       /* extern */
M2C_UNK SOCLi_StartupCPS();                      /* extern */
s32 SOCLi_StartupSOCL();                          /* extern */
extern s32 data_ov123_020e09e0;

s32 SOCL_Startup(s32 arg0) {
    OSi_ReferSymbol(0x02000BC4);
    if (data_ov123_020e09e0 != 0) {
        return 0;
    }
    data_ov123_020e09e0 = arg0;
    SOCLi_StartupCPS();
    return SOCLi_StartupSOCL();
}
