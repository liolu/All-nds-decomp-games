/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OSi_ReferSymbol(s32);
s32 SOCLi_StartupCPS();
s32 SOCLi_StartupSOCL();
extern s32 sSoclConfig;

s32 SOCL_Startup(s32 config) {
    OSi_ReferSymbol(0x02000BC4);
    if (sSoclConfig != 0) {
        return 0;
    }
    sSoclConfig = config;
    SOCLi_StartupCPS();
    return SOCLi_StartupSOCL();
}
