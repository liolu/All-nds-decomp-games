/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 TP_RequestAutoSamplingStopAsync();
s32 TP_WaitBusy(s32);
s32 TP_CheckBusy(s32);
s32 DWCi_HEAPlFree_(s32 *);
extern M2C_UNK sInput;

void DWCi_IPTlEnd(void) {
    do {
        TP_RequestAutoSamplingStopAsync();
        TP_WaitBusy(4);
    } while (TP_CheckBusy(4) != 0);
    DWCi_HEAPlFree_(&sInput);
}
