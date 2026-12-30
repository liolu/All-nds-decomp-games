#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_ARClRelease(s32);
s32 DWCi_QUElPushBack(s32, void *);
extern TextBankManager *sTextBankManager;

void DWCi_MSGlRelease(void *msg) {
    DWCi_ARClRelease(M2C_FIELD(msg, s32 *, 8));
    DWCi_QUElPushBack(sTextBankManager->freePool, msg);
}
