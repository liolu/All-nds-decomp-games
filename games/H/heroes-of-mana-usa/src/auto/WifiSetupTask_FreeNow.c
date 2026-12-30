/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
void DWCi_HEAPlFree_(void *);
void DWCi_LSTlErase(void *);
void DWCi_QUElPushBack(void *, void *);
extern TaskList *sTaskLists;
void WifiSetupTask_FreeNow(s32 i, u8 *o) {
    if (o[0x11] != 0) {
        DWCi_HEAPlFree_(o + 0xc);
    }
    DWCi_LSTlErase(o);
    DWCi_QUElPushBack(sTaskLists[i].first, o);
}
