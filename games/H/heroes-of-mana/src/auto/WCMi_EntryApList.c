/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK MIi_CpuCopyFast(void *, void *, M2C_UNK);   /* extern */
void *WCMi_GetSystemWork();                        /* extern */
M2C_UNK WcmAppendApList(void *);                /* extern */
void *WcmSearchApList(void *);                  /* extern */
void *WcmGetOldestApList();                        /* extern */
void *WcmAllocApList();                        /* extern */

void WCMi_EntryApList(void *arg0, s16 arg1) {
    void *temp_r0;
    void *var_r6;

    temp_r0 = WCMi_GetSystemWork();
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, u8 *, 0x226A) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x3C) != 0) {
        return;
    }
    var_r6 = WcmSearchApList(arg0 + 4);
    if (var_r6 == NULL) {
        var_r6 = WcmAllocApList();
    }
    if ((var_r6 == NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2278) == 1)) {
        var_r6 = WcmGetOldestApList();
    }
    if (var_r6 == NULL) {
        return;
    }
    M2C_FIELD(var_r6, s16 *, 2) = arg1;
    MIi_CpuCopyFast(arg0, var_r6 + 0x10, 0xC0);
    WcmAppendApList(var_r6);
}
