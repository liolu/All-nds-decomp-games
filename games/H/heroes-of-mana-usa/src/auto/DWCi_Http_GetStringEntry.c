#include "m2c.h"

s32 strlen();                                /* extern */
M2C_UNK strcpy(M2C_UNK, s32);                /* extern */
s32 DWCi_Http_GetEntry();                          /* extern */

s32 DWCi_Http_GetStringEntry(void *arg0, void *arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = DWCi_Http_GetEntry();
    if (temp_r0 == 0) {
        return 0;
    }
    if (strlen() >= arg3) {
        return 0;
    }
    strcpy(arg2, temp_r0);
    return 1;
}
