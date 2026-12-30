/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupPool_NewWithItems(s32, void *, s32);
void *WifiSetupHeap_AllocZeroed(s32, s32);
extern void *sTextBankManager;

void WifiSetupText_InitBanks(void) {
    void *manager;

    manager                                  = WifiSetupHeap_AllocZeroed(0x64, 4);
    sTextBankManager                         = manager;
    M2C_FIELD(sTextBankManager, s32 *, 0x60) = WifiSetupPool_NewWithItems(8, manager, 0xC);
}
