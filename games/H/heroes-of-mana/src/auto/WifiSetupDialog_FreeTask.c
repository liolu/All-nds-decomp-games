/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"
#include "ov123_state.h"
void WifiSetupOam_Delete(void *);
void DWCi_FNTlDelete(void *);
void DWCi_TSKlDelete(s32, s32);
void DWCi_HEAPlFree_(DialogWork **);
extern u8 sDialogButtonCounts[];
void WifiSetupDialog_FreeTask(s32 task) {
    DialogWork *o;
    s32 i;
    *(volatile u32 *) REG_DISPCNT_ADDR &= ~0xE000;
    WifiSetupOam_Delete(sDialog->windowOam);
    WifiSetupOam_Delete(sDialog->windowOam2);
    o = sDialog;
    i = 0;
    if (i < sDialogButtonCounts[o->dialogType]) {
        do {
            if (o->buttonOams[i] != 0) {
                WifiSetupOam_Delete(o->buttonOams[i]);
            }
            o = sDialog;
            i++;
        } while (i < sDialogButtonCounts[o->dialogType]);
    }
    DWCi_FNTlDelete(o->textHandle);
    DWCi_TSKlDelete(1, task);
    DWCi_HEAPlFree_(&sDialog);
}
