/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
extern OptMinCompWork *sOptMinComp;
s64 OS_GetTick(void);
void DWCi_InitOptMinCompParam(int isRetry) {
    if (sOptMinComp == 0) {
        return;
    }
    if (*(volatile u8 *) sOptMinComp == 0) {
        return;
    }
    sOptMinComp->unk_8    = 0;
    sOptMinComp->unk_C    = 0;
    sOptMinComp->unk_2    = 0;
    sOptMinComp->lastTick = OS_GetTick();
    if (isRetry != 0) {
        return;
    }
    sOptMinComp->startTick = OS_GetTick();
}
