/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
extern TaskList *sTaskLists;
extern void DWCi_LSTlDelete(s32);
extern void WifiSetupPool_Delete(s32);
extern void DWCi_HEAPlFree_(void *);
void WifiSetupTask_SystemEnd(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        DWCi_LSTlDelete(sTaskLists[i].unk_8);
        WifiSetupPool_Delete(((s32) sTaskLists[i].first));
    }
    DWCi_HEAPlFree_(&sTaskLists);
}
