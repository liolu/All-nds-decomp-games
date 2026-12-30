/* compiler: 1.2/sp3 */
#include "m2c.h"

void *WifiSetupHeap_AllocZeroed(s32, s32);

void DWCi_LSTlForm(void) {
    void *list;

    list                        = WifiSetupHeap_AllocZeroed(0x10, 4);
    M2C_FIELD(list, s32 *, 0)   = 0;
    M2C_FIELD(list, void **, 4) = (void *) (list + 8);
    M2C_FIELD(list, void **, 8) = list;
    M2C_FIELD(list, s32 *, 0xC) = 0;
}
