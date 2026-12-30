#include "m2c.h"

M2C_UNK DWCi_AC_DecodeUsbApWepKey(s32);                   /* extern */

void DWCi_AC_GetUsbApWepKey(s32 arg0) {
    DWCi_AC_DecodeUsbApWepKey(arg0 + 0xC);
}
