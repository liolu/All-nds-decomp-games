#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_QUElPushBack(s32, void *);
s32 DWCi_OVRlFree(s32);

void DWCi_FNTlDelete(void *text) {
    DWCi_OVRlFree(M2C_FIELD(text, s32 *, 0x30));
    DWCi_QUElPushBack(sFont->textPool, text);
}
