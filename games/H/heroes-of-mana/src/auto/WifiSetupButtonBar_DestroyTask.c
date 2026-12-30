/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
extern void DWCi_TSKlDelete(int, int);
extern void WifiSetupOam_Delete(void *);
extern void DWCi_HEAPlFree_(void *);
void WifiSetupButtonBar_DestroyTask(int x) {
    int i;
    int t;
    DWCi_TSKlDelete(0, x);
    t = ((int *) sButtonBar)[4];
    if (t != 0) {
        DWCi_TSKlDelete(0, t);
    }
    for (i = 0; i < 2; i++) {
        if (((void **) sButtonBar)[i] != 0) {
            WifiSetupOam_Delete(((void **) sButtonBar)[i]);
        }
    }
    WifiSetupOam_Delete(((void **) sButtonBar)[2]);
    DWCi_HEAPlFree_(&sButtonBar);
}
