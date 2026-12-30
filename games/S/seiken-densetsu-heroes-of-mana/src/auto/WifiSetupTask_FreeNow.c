/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    void *first;
    u8 pad[60];
} E;
void DWCi_HEAPlFree_(void *);
void DWCi_LSTlErase(void *);
void DWCi_QUElPushBack(void *, void *);
extern E *data_ov123_020dfc4c;
void WifiSetupTask_FreeNow(s32 i, u8 *o) {
    if (o[0x11] != 0) {
        DWCi_HEAPlFree_(o + 0xc);
    }
    DWCi_LSTlErase(o);
    DWCi_QUElPushBack(data_ov123_020dfc4c[i].first, o);
}
