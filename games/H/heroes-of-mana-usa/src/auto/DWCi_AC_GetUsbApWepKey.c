#include "m2c.h"

s32 DWCi_AC_DecodeUsbApWepKey(s32);

void DWCi_AC_GetUsbApWepKey(s32 work) {
    DWCi_AC_DecodeUsbApWepKey(work + 0xC);
}
