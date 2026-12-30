#include "m2c.h"

M2C_UNK DWCi_ARClRelease(s32);                   /* extern */
M2C_UNK DWCi_QUElPushBack(s32, void *);           /* extern */
extern void *data_ov123_020e45d0;

void DWCi_MSGlRelease(void *arg0) {
    DWCi_ARClRelease(M2C_FIELD(arg0, s32 *, 8));
    DWCi_QUElPushBack(M2C_FIELD(data_ov123_020e45d0, s32 *, 0x60), arg0);
}
