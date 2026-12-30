#include "m2c.h"

M2C_UNK DWCi_QUElPushBack(s32, void *);           /* extern */
M2C_UNK DWCi_OVRlFree(s32);                   /* extern */
extern void *data_ov123_020e4704;

void DWCi_FNTlDelete(void *arg0) {
    DWCi_OVRlFree(M2C_FIELD(arg0, s32 *, 0x30));
    DWCi_QUElPushBack(M2C_FIELD(data_ov123_020e4704, s32 *, 0x788), arg0);
}
