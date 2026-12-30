/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    u8 pad[52];
} S;
extern S *data_ov123_020dfc4c;
extern void DWCi_LSTlDelete(s32);
extern void WifiSetupPool_Delete(s32);
extern void DWCi_HEAPlFree_(void *);
void WifiSetupTask_SystemEnd(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        DWCi_LSTlDelete(data_ov123_020dfc4c[i].c);
        WifiSetupPool_Delete(data_ov123_020dfc4c[i].a);
    }
    DWCi_HEAPlFree_(&data_ov123_020dfc4c);
}
