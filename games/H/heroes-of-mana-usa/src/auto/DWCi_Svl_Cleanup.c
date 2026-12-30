/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_Http_Destroy(void *);
extern M2C_UNK data_ov123_020dc650;
extern void *sSvlWork;

void DWCi_Svl_Cleanup(void) {
    if (sSvlWork == NULL) {
        return;
    }
    DWCi_Http_Destroy(sSvlWork + 8);
    M2C_FIELD(sSvlWork, s32(**)(s32 *, void *, s32), 4)(&data_ov123_020dc650, sSvlWork, 0);
    sSvlWork = NULL;
}
