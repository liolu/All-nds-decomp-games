#include "m2c.h"

s32 DWCi_HEAPlFree_(s32 *);
extern M2C_UNK sTextBankManager;

void WifiSetupText_FreeBanks(void) {
    DWCi_HEAPlFree_(&sTextBankManager);
}
