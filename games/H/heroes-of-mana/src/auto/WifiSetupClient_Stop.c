/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_Terminate();
s32 WifiSetup_StopSimpleStart();
s32 DWCi_HEAPlFree_(s32 *);
extern M2C_UNK sClientWork;

void WifiSetupClient_Stop(void) {
    if (WifiSetup_StopSimpleStart() != 1) {
        OS_Terminate();
    }
    DWCi_HEAPlFree_(&sClientWork);
}
