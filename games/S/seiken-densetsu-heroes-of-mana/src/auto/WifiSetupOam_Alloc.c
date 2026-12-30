/* compiler: 1.2/sp3 */
#include "m2c.h"

void *WifiSetupPool_Pop(s32);
/* extern */
void MIi_CpuCopy32(const void *, void *, u32);
/* extern */
extern s32 sOamMirror;

void *WifiSetupOam_Alloc(s32 screen, void *arg1) {
    void *dst;

    dst = WifiSetupPool_Pop(M2C_FIELD((sOamMirror + (screen * 4)), s32 *, 0x800));
    MIi_CpuCopy32(arg1, dst, 8);
    return dst;
}